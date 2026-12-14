#include <iostream>
using namespace std;
#define tname "sub"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=200005;
ll n,s,a[maxn];
bool sexx(const ll &m){
	for(ll i=1;i+m-1<=n;i++){
		if(a[i+m-1]-a[i-1]>=s){return true;}
	}
	return false;
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>s;
	for(ll i=1;i<=n;i++){cin>>a[i];a[i]+=a[i-1];}
	ll l=1,r=n,m,res=-1;
	while(l<=r){
		m=(l+r)>>1;
		if(sexx(m)){res=m;r=m-1;}else{l=m+1;}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
