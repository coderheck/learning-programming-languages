#include <algorithm>
#include <iostream>
using namespace std;
#define tname "bai04"
#define ll long long
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=200005,inff=1ll<<62;
ll n,a[maxn],sum[maxn],res=0,T;
ll gg(const ll &l,const ll &r){return sum[r]-sum[l-1];}
ll dfs(const ll &st,const ll &nd){
	if(st>=nd){return 0;}
	ll t=gg(st,nd);
	if(gg(st,nd)==0){return nd-st;}
	if(t&1){return 0;}
    ll tt=sum[st-1]+t/2;
	ll m=lower_bound(sum+st,sum+nd,tt)-sum;
	if(m<nd and sum[m]==tt){
		return 1+max(dfs(st,m),dfs(m+1,nd));
	}
	return 0;
}
int main(){
	if(fopen(tname".inp","r")){
		// freopen(tname".inp","r",stdin);
  //       freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
    cin>>T;
	while (T--) {
		cin>>n;
		for(ll i=1;i<=n;i++){cin>>a[i];sum[i]=sum[i-1]+a[i];}
		lout(dfs(1,n));
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
