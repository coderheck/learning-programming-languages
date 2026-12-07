#include <cstdlib>
#include <iostream>
using namespace std;
#define tname "moddhhv"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll gcd(const ll &a,const ll &b){return b ? gcd(b,a%b) : a;}
ll a,b,c;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>a>>b>>c;
	lout(gcd(abs(a-b),abs(b-c)));
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
