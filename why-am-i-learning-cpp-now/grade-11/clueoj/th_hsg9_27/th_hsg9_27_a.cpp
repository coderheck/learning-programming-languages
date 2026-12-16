#include <algorithm>
#include <iostream>
using namespace std;
#define tname "th_hsg9_27_a"
#define ll long long 
// __extension__ typedef __int128 i128;
const ll maxn=300005,inff=1ll<<62;
ll a[maxn];
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll n,summ=0,maxx=-inff,R=0;cin>>n;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]>0){summ+=a[i];}
		if(a[i]>maxx){maxx=a[i];R++;}
	}
	ll L=1,lst=a[1],cur=1;
	for(ll i=2;i<=n;i++){
		if(lst<=a[i]){
			cur++;
		}else{cur=1;}
		L=max(L,cur);
		lst=a[i];
	}
	cout<<summ<<" "<<R<<" "<<L;
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
