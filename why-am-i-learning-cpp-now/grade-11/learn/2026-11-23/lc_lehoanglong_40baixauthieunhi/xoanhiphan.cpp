#include <iostream>
using namespace std;
#define tname "xoanhiphan"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll n;string s,res;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>s;
	for(const char &c:s){
		if(c=='0'){
			if(res.size() and res.back()=='1'){
				res.pop_back();
			}else{
				res+=c;
			}
		}else{
			if(res.size() and res.back()=='0'){
				res.pop_back();
			}else{
				res+=c;
			}
		}
	}
	lout(res.size());
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
