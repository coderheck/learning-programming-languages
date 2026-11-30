#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;
#define tname "xauconk"
#define ll long long 
#define umap unordered_map
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;ll k,n;
bool check(const ll &m){
	umap<char,ll>cnt;
	ll uu=0;
	for(ll i=1;i<=m;i++){
		cnt[s[i]]++;
		if(cnt[s[i]]==1){uu++;}
	}
	if(uu<=k){return true;}
	for(ll l=1,r=0;l+m<=n;l++){
		if(cnt[s[l]]>=1){
			cnt[s[l]]--;
			if(cnt[s[l]]==0){uu--;}
		}
		r=l+m;
		cnt[s[r]]++;
		if(cnt[s[r]]==1){uu++;}
		if(uu<=k){return true;}
	}
	return false;
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s>>k;n=s.size();
	s="^"+s;
	ll l=1,r=n,m,res=-1;
	while(l<=r){
		m=(l+r)>>1;
		if(check(m)){res=m;l=m+1;}else{r=m-1;}
	}
	lout(res);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
