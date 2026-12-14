#include <algorithm>
#include <iostream>
using namespace std;
#define tname "zxy"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=15005,inff=1ll<<62;
ll n,k,a[maxn],maxx=-inff,minn=inff;
bool kbc(const ll &m){
	ll cur=0,cc=1;
	for(ll i=1;i<=n;i++){
		if(a[i]>m){return false;}
		if(cur+a[i]>m){
			cc++;cur=a[i];
			if(cc>k){return false;}
		}else{cur+=a[i];}
	}
	return true;
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>k;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		maxx=max(maxx,a[i]);minn=min(minn,a[i]);
	}
	ll l=minn,r=maxx,m,res=-1;
	while(l<=r){
		m=(l+r)>>1;
		if(kbc(m)){res=m;r=m-1;}else{l=m+1;}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
