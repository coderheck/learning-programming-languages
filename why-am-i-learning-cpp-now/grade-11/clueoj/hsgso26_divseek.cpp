#include <iostream>
using namespace std;
#define tname "hsgso26_divseek"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=1000000;
ll n,q,cnt[maxn+5],cdiv[maxn+5],maxx=-1;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>q;
	for(ll i=1,a;i<=n;i++){
		cin>>a;
		cnt[a]++;
		if(a>maxx){maxx=a;}
	}
	for(ll i=1;i<=maxx;i++){
		for(ll j=i;j<=maxx;j+=i){cdiv[i]+=cnt[j];}
	}
	ll v;
	while(q--){
		cin>>v;
		if(v>maxx){lout("0");}
		else{lout(cdiv[v]);}
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
