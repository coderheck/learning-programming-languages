#include <iostream>
#include <algorithm>
using namespace std;
#define tname "nb_hsg9_26_a"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll a,b,c,d;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>a>>b>>c>>d;
	lout(max(a*b,c*d));
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
