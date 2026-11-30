#include <iostream>
#include <string>
#include <vector>
using namespace std;
#define tname "chuamau"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s,t;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>s>>t;
	ll n=s.size(),m=t.size();
	vector<ll>dp(m,-1);
	ll pos=-1,len=n+1;
	for(ll i=0;i<n;i++){
		for(ll j=m-1;j>=0;j--){
			if(s[i]==t[j]){
				if(j==0){dp[0]=i;}else{
					dp[j]=dp[j-1];
				}
			}
		}
		if(dp[m-1]!=-1){
			ll cur=i-dp[m-1]+1;
			if(cur<len){len=cur,pos=dp[m-1];}
		}
	}
	if(pos==-1){lout("-1");}else{lout(s.substr(pos,len));}
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
