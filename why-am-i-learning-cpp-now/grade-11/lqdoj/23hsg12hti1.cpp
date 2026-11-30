#include <iostream>
#include <unordered_map>
using namespace std;
#define tname "23hsg12hti1"
#define ll long long 
#define umap unordered_map
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005;
ll n,sum,res=0,k=0;
umap<ll,ll>cnt;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	cnt[0]=1;
	for(ll i=1,a;i<=n;i++){
		cin>>a;
		sum+=a;
		res+=cnt[sum-k];
		// if(cnt.find(-sum)!=cnt.end()){res+=cnt[-sum];}
		cnt[sum]++;
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
