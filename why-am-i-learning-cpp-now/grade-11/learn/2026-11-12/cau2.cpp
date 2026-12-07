#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <algorithm>
using namespace std;
#define tname "cau2"
#define ll long long
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll T;string s,tmp;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
    cin>>T;
    cin.ignore();
    getline(cin,s);
    stringstream ss(s);
    vector<string>w;
    while(ss>>tmp){w.push_back(tmp);}
    string f="";
    if(T==1){
        for(ll i=0;i<(ll)w.size();i++){
            f+=w[i];
            if(i!=(ll)w.size()-1){f+=" ";}
        }
        ll res=0;
        for(const string &x:w){
            string r=x;reverse(r.begin(),r.end());
            if(r==x){res++;}
        }
        cout<<f<<"\n"<<res;
    }else{
        for(const string &x:w){
            string r=x;reverse(r.begin(),r.end());
            if(r==x){f+=x;}
        }
        string r=f;reverse(r.begin(),r.end());
        for(ll i=0;i<(ll)f.size();i++){
            cout<<f[i]<<r[i];
        }
    }
}
// yo = gurt
// your = mom
// seg = tree
// code = fire
// status = AC
