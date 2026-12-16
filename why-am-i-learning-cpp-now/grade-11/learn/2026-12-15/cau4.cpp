#include <iostream>
#include <string>
#include <set>
using namespace std;
#define tname "cau4"
#define ll long long
const ll maxp=1000000,maxn=200000;
bool pr[maxp+5];
void ss(){
    pr[0]=pr[1]=true;
    for(ll i=2;i*i<=maxp;i++){
        if(!pr[i]){
            for(ll j=i*i;j<=maxp;j+=i){pr[j]=true;}
        }
    }
}
ll n,S,a[maxn],pp[maxn];
void sub12(){
    for(ll i=1;i<=n;i++){
        cin>>a[i];
        pp[i]=pp[i-1]+(!pr[a[i]]);
        a[i]+=a[i-1];
    }
    ll res=0;
    for(ll l=1;l<=n;l++){
        for(ll r=l;r<=n;r++){
            ll sum=a[r]-a[l-1],pc=pp[r]-pp[l-1];
            if(sum<=S and pc>=1){res++;}
        }
    }
    cout<<res;
}
void sub3(){
    for(ll i=1;i<=n;i++){cin>>a[i];}
    ll res=0,sum=0,l=1,rr=0;
    for(ll r=1;r<=n;r++){
        sum+=a[r];
        if(!pr[a[r]]){rr=r;}
        while(l<=r and sum>S){sum-=a[l];l++;}
        if(rr>=l){res+=(rr-l+1);}
    }
    cout<<res;
}
int main(){
    if(fopen(tname".inp","r")){
        freopen(tname".inp","r",stdin);
        freopen(tname".out","w",stdout);
    }
    ss();
    cin>>n>>S;
    if(n<=1000){
        sub12();
    }else{
        sub3();
    }
}
