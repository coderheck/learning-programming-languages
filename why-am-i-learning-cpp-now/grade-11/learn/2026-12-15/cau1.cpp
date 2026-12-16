#include <iostream>
using namespace std;
#define tname "cau1"
#define ll long long
const ll modn=1000000007;
ll n,sum=0,res=0;
int main(){
    if(fopen(tname".inp","r")){
        freopen(tname".inp","r",stdin);
        freopen(tname".out","w",stdout);
    }
    cin>>n;
    ll cur=1,cnt=0;
    for(ll i=1;i<=n;i++){
        if(cnt==cur){cur++,cnt=0;}
        res=(res%modn+cur%modn)%modn;
        cnt++;
    }
    cout<<cur<<"\n"<<res;
}
