#include <algorithm>
#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;
#define tname "daochu"
#define ll long long 
#define umap unordered_map
// __extension__ typedef __int128 i128;
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;ll n;
umap<string,ll>cnt;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cnt.max_load_factor(0.25);
	cin>>n;
	cnt.reserve(n+5);
	for(ll i=1;i<=n;i++){
		cin>>s;
		sort(s.begin(),s.end());
		cnt[s]++;
	}
	ll res=0,maxx=0;
	for(const pair<string,ll> x : cnt){
		ll k=x.second;
		res += k*(k-1)/2;
		if(k>maxx){maxx=k;}
	}
	lout(res<<"\n"<<maxx);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
