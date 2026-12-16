#include <iostream>
#include <algorithm>
using namespace std;
#define tname "cau4de2"
#define ll long long
// __extension__ typedef __int128 i128;
const ll maxn=200005,inff=1ll<<62;

ll a[maxn],sum[maxn];
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll n,q;
	cin>>n>>q;
	for(ll i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	for(ll i=1;i<=n;i++){sum[i]=sum[i-1]+a[i];}
	while(q--){
		ll x;cin>>x;
		ll cnt=upper_bound(a+1,a+n+1,x)-(a+1);
		cout<<cnt<<" "<<sum[cnt]<<"\n";
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
