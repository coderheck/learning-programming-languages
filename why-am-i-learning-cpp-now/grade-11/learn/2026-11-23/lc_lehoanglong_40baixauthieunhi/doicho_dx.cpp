#include <iostream>
#include <string>
#include <unordered_map>
#include <utility>
using namespace std;
#define tname "doicho_dx"
#define ll long long 
#define umap unordered_map
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;
umap<char,ll>cnt;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s;
	for(const char &c:s){cnt[c]++;}
	ll odd=0;
	for(auto it:cnt){if(it.second&1){odd++;}}
	if(odd>1){lout("-1");return 0;}
	ll res=0,l=0,r=s.size()-1;
	while(l<r){
		ll k=r;
		while(k>l and s[k]!=s[l]){k--;}
		if(k==l){
			swap(s[l],s[l+1]);res++;
		}else{
			for(ll i=k;i<r;i++){
				swap(s[i],s[i+1]);res++;
			}
			l++;r--;
		}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
