#include <algorithm>
#include <iostream>
using namespace std;
#define tname "hy_hsg9_27_b"
#define ll long long 
// __extension__ typedef __int128 i128;
const ll maxn=100005,inff=1ll<<62;
ll a[maxn];
int main(){
	if(fopen(tname".inp","r")){
		// freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll m,n;cin>>m>>n;
	for(ll i=1;i<=m;i++){cin>>a[i];}
	sort(a+1,a+m+1);
	ll res=-inff;
	for(ll l=max(1ll,m-n+1);l<=m;l++){
		// cout<<l<<": "<<a[l]<<" "<<m-l+1<<" "<<a[l]*(m-l+1)<<"\n";
		res=max(a[l]*(m-l+1),res);
	}
	cout<<res;
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
