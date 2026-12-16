#include <algorithm>
#include <iostream>
using namespace std;
#define tname "hy_hsg9_27_d"
#define ll long long 
// __extension__ typedef __int128 i128;
const ll maxn=200005,inff=1ll<<62;
ll a[maxn],n,k;
bool sexx(const ll &m){
	ll c=0;
	for(ll i=1;i<=n;i++){
		c+=a[i]/m;
		if(c>=k){return true;}
	}
	return false;
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>k;
	ll maxx=-inff;
	for(ll i=1;i<=n;i++){cin>>a[i];maxx=max(maxx,a[i]);}
	ll l=1,r=maxx,res=-inff;
	while(l<=r){
		ll m=(l+r)>>1;
		if(sexx(m)){res=m;l=m+1;}else{r=m-1;}
	}
	cout<<(res==-inff ? 0 : res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
