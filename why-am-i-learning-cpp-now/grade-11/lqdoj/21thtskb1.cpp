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
ll n;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	ll c=0;
	for(ll i=1;i*i<=n;i++){
		if(n%i==0){
			c++;
			if(i!=n/i){c+=1;}
		}
	}
	ll res=(c-1)<<1;
	if(n%2==0){res--;}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
