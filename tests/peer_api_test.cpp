#include "perlin/peer_api.hpp"
#include <cstdio>
using namespace perlin::peer_api;
#define CHECK(x) do { if(!(x)){std::fprintf(stderr,"FAIL %d: %s\n",__LINE__,#x);return 1;} } while(0)
struct Message { uint32_t count; std::string name; };
int main(){
    CHECK(ParseRevision("8")==8 && ParseRevision("65535")==65535 && !ParseRevision("8x") && !ParseRevision("65536") && !ParseRevision("-1"));
    CHECK(Features(7).empty() && Features(8).size()==3);
    auto wire=EncodeTyped("demo:state",1,MessageKind::Request,42,Message{3,"hello"});CHECK(wire);
    auto msg=Decode(*wire);CHECK(msg && msg->correlation==42 && msg->kind==MessageKind::Request);
    auto value=DecodeTyped<Message>(*msg,"demo:state",1);CHECK(value && value->count==3 && value->name=="hello");
    CHECK(!DecodeTyped<Message>(*msg,"demo:state",2));
    for(size_t i=0;i<wire->size();++i)CHECK(!Decode(std::span(*wire).first(i)));
    wire->push_back(0);CHECK(!Decode(*wire));
    CHECK(!Encode({"bad schema",1,MessageKind::Event,0,{}}));
    CHECK(!Encode({"demo:state",1,MessageKind::Request,0,{}}));
    CHECK(!Encode({"demo:state",1,MessageKind::Event,0,std::vector<uint8_t>(65536)}));
    std::puts("Peer envelope round-trip, bounds and malformed input passed");
}
