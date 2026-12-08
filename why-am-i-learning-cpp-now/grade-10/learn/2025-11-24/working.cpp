#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
#define ll long long
#define tname "working"
const ll maxN=100005;
struct p{
    ll st,nd;
    bool operator<(const p& rhs)const{return nd<rhs.nd;}
};
ll n,dp[1000007],t[1000007],c[1000007];p a[maxN];
int main(){
    if(fopen(tname".inp","r")){
        freopen(tname".inp","r",stdin);
        freopen(tname".out","w",stdout);
    }
    cin>>n;
    for(ll i=1;i<=n;i++){cin>>a[i].st>>a[i].nd;}
    sort(a+1,a+n+1);
    for(ll i=1;i<=n;i++){
        t[i]=a[i].nd,c[i]=a[i].nd-a[i].st;
    }
    dp[1]=c[1];
    for(ll i=2;i<=n;i++){
        dp[i]=dp[i-1];
        ll it=upper_bound(t+1,t+n+1,a[i].st)-t-1;
        if(it>=1){
            dp[i]=max(dp[i],dp[it]+c[i]);
        }else{
            dp[i]=max(dp[i],c[i]);
        }
    }
    cout<<dp[n];
}
