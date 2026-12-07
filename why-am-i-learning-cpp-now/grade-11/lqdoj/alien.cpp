#include <iostream>
using namespace std;
#define tname "alien"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll sexx(const ll &n){
	if(n<=1){return false;}
	if(n==2 or n==3){return true;}
	if(not (n&1)){return false;}
	for(ll i=3;i*i<=n;i+=2){
		if(n%i==0){return false;}
	}
	return true;
}
ll n,sum=0;;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(ll i=1,a;i<=n;i++){
		cin>>a;
		if(a==0){lout("BAY MAU");return 0;}
		sum+=a;
	}
	lout((sexx(sum) ? "GAY KHET" : "BAY MAU"));
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
