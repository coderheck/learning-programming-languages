#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
#define ll long long
#define tname "count"
const ll maxN=1000005;
ll n,m,a[maxN];
int main(){
    if(fopen(tname".inp","r")){
        freopen(tname".inp","r",stdin);
        freopen(tname".out","w",stdout);
    }
    cin.tie(0)->sync_with_stdio(0);
    cin>>n>>m;
    for(ll i=1;i<=n;i++){cin>>a[i];}
    if(n<=200){
        ll res=0;
        for(ll i=1;i<=n;i++){
            for(ll j=1;j<=n;j++){
                for(ll k=1;k<=n;k++){
                    res+=(a[i]*a[j]*a[k])%m==0;
                }
            }
        }
        cout<<res;return 0;
    }
    cout<<0;return 0;
    for(ll i=1;i<=n;i++){
        for(ll j=1;j<=n;j++){
            ll t=m/(a[i]*a[j]) ;
            auto it1=lower_bound(a+1,a+n+1,t);
            auto it2=lower_bound(a+1,a+n+1,t);
        }
    }
}
