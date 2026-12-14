#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;
#define tname "vongchu"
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
string makesexy(const string &s){
	ll n=s.size();
	string d=s+s,mins=s;
	for(ll i=1;i<n;i++){
		string cur=d.substr(i,n);
		if(cur<mins){mins=cur;}
	}
	return mins;
}
ll n,res=0;string s;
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
		cnt[makesexy(s)]++;
	}
	for(const pair<string,ll> p:cnt){
		ll c=p.second;
		res += c*(c-1)/2;
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
