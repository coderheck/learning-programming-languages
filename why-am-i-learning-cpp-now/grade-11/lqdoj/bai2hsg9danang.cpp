#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
#define tname "bai2hsg9danang"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;ll T;
bool ggg(const char &c){return c!='A' and c!='N' and c!='H';}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>T;
	while(T--){
		cin>>s;
		ll res=-1,cur=-1;
		for(const char &c:s){
			if(ggg(c)){
				if(cur==-1){cur=0;}
				cur++;
			}else if(cur!=-1){
				res=max(res,cur);
				cur=-1;
			}
			// lout("i: "<<c<<" - "<<cur);
		}
		if(cur!=-1){res=max(res,cur);}
		lout(res);
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
