#include <iostream>
using namespace std;
#define tname "de02b4"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=200005,modn=1000000007;
ll n,dp[maxn];
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	dp[0]=dp[1]=1;
	for(ll i=2;i<=n;i++){
		dp[i]=(dp[i-1]+dp[i-2])%modn;
	}
	lout(dp[n]);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
