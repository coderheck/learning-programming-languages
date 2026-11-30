#include <algorithm>
#include <iostream>
#include <string>
using namespace std;
#define tname "doixungmin"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s;ll n,k;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>k>>s;
	ll d=0;
	for(ll i=0;i<(n>>1);i++){
		if(s[i]!=s[n-i-1]){d++;}
	}
	if(d>k){lout("-1");return 0;}
	ll r=k-d;
	for(ll i=0;i<(n>>1);i++){
		ll j=n-i-1;
		if(s[i]==s[j]){
			if(s[i]!='a' and r>=2){s[i]=s[j]='a';r-=2;}
		}else{
			if(s[i]=='a' or s[j]=='a'){
				s[i]=s[j]='a';
			}else if(r>=1){
				s[r]=s[j]='a';r-=1;
			}else{
				s[i]=s[j]=min(s[i],s[j]);
			}
		}
	}
	if(n&1 and r>=1){s[n>>1]='a';}
	lout(s);
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
