#include<iostream>
#include<vector>
using namespace std;
#define tname "aquarium"
#define ll long long
const ll maxn=2005,inff=1ll<<62;
ll n,m,a[maxn],maxmask;
vector<vector<vector<ll>>>sub1;
void makebit(vector<vector<ll>>p,ll mask,ll vis,ll i){
    vis|=mask;
    for(ll j=1;j<=n;j++){
        if(mask&(j-1)){p[i].push_back(j);}
    }
    if(i==m){sub1.push_back(p);return;}
    for(ll mm=1,good;mm<maxmask;mm++){
        good=1;
        for(ll j=1;j<=n;j++){
            if((vis & (1<<(j-1))) and (mm & (1<<(j-1)))){good=0;break;}
        }
        if(good){makebit(p,mm,vis,i+1);}
    }
}
int main(){
    if(fopen(tname".inp","r")){
        freopen(tname".inp","r",stdin);
        freopen(tname".out","w",stdout);
    }
    cin.tie(0)->sync_with_stdio(0);
    cin>>n>>m;
    for(ll i=1;i<=n;i++){cin>>a[i];}
    // chon ra m nhom sao cho tong do bat on cua cac nhom == min
    // tinh do bat on = len(nhom m_i) * sum nhom m_i
    if(m==n){ // free: res = sum a[1..n]
        ll sum=0;
        for(ll i=1;i<=n;i++){sum+=a[i];}
        cout<<sum;
        return 0;
    }
    if(n<=8){ // sub 1: bitmask voi moi m
        maxmask=1ll<<(n+1);
        cout<<maxmask;
//        vector<vector<ll>>p(10);
//        for(ll m1=1;m1<maxmask;m1++){ //
//            makebit(p,m1,0,1);
//        }
        return 0;
    }else if(m==2){
        cout<<0;
        return 0;
    }
}
