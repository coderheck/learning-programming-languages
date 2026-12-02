#include <iostream>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
#define tname "tn_hsg10_26_b"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=100005;
#define ordered_set tree<ll,null_type,less<ll>,rb_tree_tag,tree_order_statistics_node_update>
ll n,q;
ll cnt[maxn];
ordered_set os;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(ll i=1,a;i<=n;i++){
		cin>>a;
		if(cnt[a]==0){os.insert(a);}
		cnt[a]++;
	}
	cin>>q;
	char op;ll x;
	while(q--){
		cin>>op>>x;
		if(op=='A'){
			if(cnt[x]==0){os.insert(x);}
			cnt[x]++;
		}else if(op=='D'){
			if(cnt[x]==0){continue;}
			cnt[x]--;
			if(cnt[x]==0){os.erase(os.find(x));}
		}else{
			if(x>(ll)os.size()){
				lout("0");
			}else{
				lout(*os.find_by_order(x-1));
			}
		}
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
