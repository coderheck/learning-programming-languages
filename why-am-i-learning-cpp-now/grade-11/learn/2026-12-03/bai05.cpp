#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define tname "bai05"
#define ll long long
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
const ll maxn=200005,inff=1ll<<62;
struct bk{
    ll h,w;
    bool operator<(const bk &rhs)const{
        return h!=rhs.h ? h>rhs.h : w<rhs.w;
    }
};
ll T,n,W;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
        freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
    cin>>T;
    while(T--){
        cin>>n>>W;
        vector<bk>a;
        for(ll i=1,h,w;i<=n;i++){cin>>h>>w;a.push_back({h,w});}
        sort(a.begin(),a.end());
        ll res=0,wid=0,curh=0;
        for(const bk &x:a){
            if(curh<x.h or wid+x.w>W){
//                lout("tall: ("<<x.h<<" "<<x.w<<")");
                curh=x.h;
                res+=curh;
                wid=x.w;
            }else{
                wid+=x.w;
            }
        }
        lout(res);
    }
}
//     yo = gurt
//   your = mom
//    seg = tree
//   code = blocks
// status = AC
