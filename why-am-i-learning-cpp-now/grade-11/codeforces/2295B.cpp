#include <cstdlib>
#include <iostream>
using namespace std;
#define tname "2295B"
#define ll long long 
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=200005,inff=1ll<<62;;
ll T,n,a[maxn],pos[maxn];
void solve(){
	cin>>n;
	for(ll i=1;i<=n;i++){cin>>a[i];pos[a[i]]=i-1;}
	ll res=0,cur=0;
	for(ll i=n,d;i>=1;i--){
		d=abs(pos[i]-cur);
		res+=d;
		cur=pos[i];
		// lout(d<<" "<<cur);
	}
	lout(res);
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	ll T=1;
	cin>>T;
	while(T--){solve();}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
