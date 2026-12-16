#include <iostream>
#include <string>
using namespace std;
#define tname "cau2"
#define ll long long
// const ll modn=1000000007;
string s;
void t1(){
    string res;
    ll cnt=0;char cur='%';
    for(ll i=0;i<(ll)s.size();i++){
        if(i==0){
            cur=s[i];cnt=1;
        }else if(s[i]==cur){
            cnt++;
        }else{
            res+=cur;
            if(cnt>1){res+=to_string(cnt);}
            cur=s[i];cnt=1;
        }
    }
    res+=cur;
    if(cnt>1){res+=to_string(cnt);}
    cout<<res<<"\n";
}
void t2(){
    string res;
    for(const char &c:s){
        if(res.empty()){res+=c;}
        else if(res.back()==c){res.pop_back();}
        else{res+=c;}
    }
    cout<<(res.empty() ? "RONG" : res)<<"\n";
}
void t3(){
    ll lst[26];
    for(ll i=0;i<26;i++){lst[i]=-1;}
    ll l=0,res=0;
    for(ll r=0;r<(ll)s.size();r++){
        ll c=s[r]-'a';
        if(lst[c]>=l){l=lst[c]+1;}
        lst[c]=r;
        if(r-l+1>res){res=r-l+1;}
    }
    cout<<res<<"\n";
}
int main(){
    if(fopen(tname".inp","r")){
        freopen(tname".inp","r",stdin);
        freopen(tname".out","w",stdout);
    }
    cin>>s;
    t1();
    t2();
    t3();
}
