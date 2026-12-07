#include <iostream>
#include <vector>
using namespace std;
#define tname "dq07"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=15;
ll n,k;
ll fact(ll n){
	if(n==0){return 1;}
	if(n==1){return 1;}
	ll res=1;
	while(n>=1){res*=n--;}
	return res;
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>k;
	ll fn=fact(n),fk=fact(k),fnk=fact(n-k);
	// lout(fn<<" "<<fk<<" "<<fnk);
	lout(fn / fk / fnk);
	// lout(fact(n) / fact(k) * fact(n-k));
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
