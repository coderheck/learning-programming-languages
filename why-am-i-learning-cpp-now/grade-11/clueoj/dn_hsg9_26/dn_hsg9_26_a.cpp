#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;
#define tname "dn_hsg9_26_a"
// #define tname "robot"
#define ll long long 
#define umap unordered_map
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;
struct dir{ll x,y;};
umap<char,dir>pos;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	pos.max_load_factor(0.25);
	pos.reserve(5);
	pos['U']={1,0};pos['D']={-1,0},pos['L']={0,-1},pos['R']={0,1};
	cin.tie(0)->sync_with_stdio(0);
	cin>>s>>s;
	// lout(s);
	ll x=0,y=0;
	for(const char &c:s){
		x+=pos[c].x,y+=pos[c].y;
	}
	lout(y<<" "<<x);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
