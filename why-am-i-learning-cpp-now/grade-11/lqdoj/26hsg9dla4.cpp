#include <iostream>
using namespace std;
#define tname "26hsg9dla4"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
const ll maxN=100000;
const ll modN=1000000007;
const ll P=31;
ll q,n,l,r,p[maxN+5],fw[maxN+5],bk[maxN+5];
string s;
bool cmpHashes(const ll& l,const ll& r){
	return ((fw[r]-fw[l-1]*p[r-l+1]%modN+modN)%modN)
		 ==((bk[l]-bk[r+1]*p[r-l+1]%modN+modN)%modN);
}
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		// freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s>>q;
	n=s.size();s="#"+s;
	p[0]=1,fw[0]=bk[n]=0;
	for(ll i=1;i<=n;i++){p[i]=(p[i-1]*P)%modN;}
	for(ll i=1;i<=n;i++){fw[i]=(fw[i-1]*P+s[i]-'a')%modN;}
	for(ll i=n;i>=1;i--){bk[i]=(bk[i+1]*P+s[i]-'a')%modN;}
	while(q--){
		cin>>l>>r;
		lout((cmpHashes(l,r) ? "YES" : "NO"));
	}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
