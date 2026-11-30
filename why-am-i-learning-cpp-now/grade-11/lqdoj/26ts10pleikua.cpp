#include <stdio.h>
// using namespace std;
#define tname "chiahet"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll a,b,k;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	// cin.tie(0)->sync_with_stdio(0);
	// cin>>a>>b>>k;
	// lout(b/k-a/k);
	scanf("%lld%lld%lld",&a,&b,&k);
	printf("%lld",b/k-a/k);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
