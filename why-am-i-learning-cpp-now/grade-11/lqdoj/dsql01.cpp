#include <iostream>
using namespace std;
#define tname "therule"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll n;
const ll u1=1,d=2;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	// u1 = 1, d = 2
	// => un = u1 + (n - 1) * d
	lout(u1+(n-1)*d);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
