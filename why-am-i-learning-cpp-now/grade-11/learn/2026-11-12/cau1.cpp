#include <iostream>
using namespace std;
#define tname "cau1"
#define ll long long
#define lout(x) \
    cout<<x<<"\n";\
    // cerr<<x<<"\n";
#define oout(x) \
    cout<<x<<" ";\
	// cerr<<x<<" ";
// const ll maxn=200005,inff=1ll<<62;
ll T,n;
int main(){
	if(fopen(tname".inp","r")){
		freopen(tname".inp","r",stdin);
		freopen(tname".out","w",stdout);
	}
	cin.tie(0)->sync_with_stdio(0);
    cin>>T;
    while(T--){
        // sub 1: tính chay
        ll u=1;
        cin>>n;
        if(n==1){lout("1");continue;}
//        for(ll k=2;k<=n;k++){
//            if(k%3==0){u+=(k<<1);}else{u+=k;}
//        }
        // sub 1: toán:
        // -) trong khoảng [2; k], đếm xem có bao nhiêu ssh chia hết cho 3
        //   tổng ssh chia hết cho 3:
        //   2*3 + 2*6 + 2*9 = 2(3+6+9) = 2 * (tổng dãy số cách đều là bội của 3)
        // -) lấy  (tổng dãy ban đầu từ [2; k]) - (tổng dãy số cách đều là bội của 3)

        ll r=n;
        while(r%3!=0){r--;}
        ll ssh3=(n-3)/3+1,ssh1=(n-2)/1+1;
        if(r<=2){ssh3=0;}
        ll t3=(r+3)*ssh3/2,t1=((n+2)*ssh1/2)-t3;
        lout(u+t3*2+t1);
    }
}
// yo = gurt
// your = mom
// seg = tree
// code = fire
// status = AC
