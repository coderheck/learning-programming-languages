#include <iostream>
// #include <unordered_map>
using namespace std;
#define tname "2295A"
#define ll long long 
#define umap unordered_map
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll inff=1ll<<62;;
ll T,n;
const bool mark[]={0,1,0,1,1,0,1,1,0,1,1,0,1,1,0,1};
void solve(){
	cin>>n;
	ll minn=inff;
	for(ll i=1,a;i<=n;i++){
		cin>>a;
		if(mark[a]){if(minn>a){minn=a;}}
	}
	lout((minn == inff ? -1 : minn));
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
