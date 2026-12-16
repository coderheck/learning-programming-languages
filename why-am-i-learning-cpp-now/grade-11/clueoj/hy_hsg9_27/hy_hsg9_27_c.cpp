#include <algorithm>
#include <iostream>
#include <sstream>
#include <string>
#include <unordered_map>
using namespace std;
#define tname "hy_hsg9_27_c"
#define ll long long 
#define umap unordered_map
// __extension__ typedef __int128 i128;
// const ll maxn=200005,inff=1ll<<62;
string s;ll n;
umap<string,ll>cnt;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cnt.max_load_factor(0.25);
	getline(cin,s);
	stringstream ss(s);
	while(ss>>s){
		sort(s.begin(),s.end());
		cnt[s]++;
	}
	ll res=0;
	for(const pair<string,ll> x : cnt){
		ll k=x.second;
		res += k*(k-1)/2;
	}
	cout<<res;
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
