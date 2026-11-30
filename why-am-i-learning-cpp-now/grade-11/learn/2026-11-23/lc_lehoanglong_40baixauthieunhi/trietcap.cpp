#include <iostream>
#include <string>
using namespace std;
#define tname "trietcap"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s,res;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s;
	for(const char &c:s){
		if(res.size() && res.back()==c){res.pop_back();}else{res+=c;}
	}
	if(res.size()){lout(res);}else{lout("EMPTY");}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
