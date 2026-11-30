#include <iostream>
using namespace std;
#define tname "1920sodep"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll n,t=0;
void tcs(){
	while(n){t+=n%10;n/=10;}
	n=t;t=0;
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	while(n>9){tcs();}
	lout(n);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
