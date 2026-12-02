#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
#define tname "tn_hsg10_26_c"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll T,a;
vector<ll>res;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	// cin>>T;
	for(ll i=111;i<=1e6;i+=111){res.push_back(i%1000);}
	// sort(res.begin(),res.end());
	for(const ll &x:res){lout(x);}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
