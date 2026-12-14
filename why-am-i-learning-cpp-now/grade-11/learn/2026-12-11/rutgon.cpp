#include <iostream>
#include <string>
using namespace std;
#define tname "rutgon"
#define ll long long 
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
string s,res;
ll type;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
	cin>>type>>s;
	if(type==1){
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
		lout(res);
	}else{
		ll cc=0;bool nn=false;char lst='%';
		for(const char &c:s){
			if(isdigit(c)){
				cc=cc*10+(c-'0');
				nn=true;
			}else{
				if(lst!='%'){
					ll r=nn?cc:1;
					res.append(r,lst);
				}
				cc=0;nn=false;
				lst=c;
			}
		}
		ll r=nn?cc:1;
		res.append(r,lst);
		lout(res);
	}
}
// yo = gurt
// your = mom
// seg = tree
// code = fire
// status = AC
