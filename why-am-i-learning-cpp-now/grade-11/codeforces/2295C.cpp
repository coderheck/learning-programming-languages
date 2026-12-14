#include <cstddef>
#include <iostream>
#include <string>
using namespace std;
#define tname "2295C"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=200005,inff=1ll<<62;
ll T,n;
size_t a[maxn],x;
void solve(){
	cin>>n>>x;
	for(ll i=1;i<=n;i++){cin>>a[i];}
	string res="-";
	size_t lst=a[1];
	for(ll i=2;i<=n;i++){
		if(a[i]>=lst){
			res+="-";lst=a[i];
		}else if(a[i]==1 and a[i]*x>=lst){
			res+="*";lst=a[i]*x;
		}else if(a[i]+x>=lst){
			res+="+";lst=a[i]+x;
		}else if(a[i]*x>=lst){
			res+="*";lst=a[i]*x;
		}else{
			lout("-1");
			break;
		}
	}
	if((ll)res.size()==n){lout(res);}
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll T=1;
	cin>>T;
	while(T--){solve();}
	// lout((size_t)(1000000000000000000ll) * (1000000000000000000ll));
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
