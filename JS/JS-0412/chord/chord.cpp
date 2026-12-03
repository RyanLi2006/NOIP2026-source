#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,T,sid;
int fid(int ma,int upb){
    int j=1,tmp=upb;
    for(int i=2;i*i<=upb;i+=j){
        if(upb%i==0){
            j=i-j;
            //cout<<"i: "<<i<<"  j: "<<j<<"  upb/i: "<<(upb/i)<<endl;
            if(i>=ma){return i;}
            else if(upb/i>=ma) {tmp=min(tmp,upb/i);}
        }
    }
    return tmp;
}
int fid2(int ma,int pb){
    int l=1,r=1e9,mid;
    while(l<r){
        mid=(l+r)>>1;
        if(pb*mid>=ma){r=mid;}
        else{l=mid+1;}
    }
    return l*pb;
}
inline void solve(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(b%a==0){cout<<b<<"\n";return;}
    int dif=b-a,xa=a;
    if(dif==1){cout<<(a*b)<<"\n";return;}
    if(xa<dif){xa=fid(xa,dif);}
    if(xa>dif){xa=fid2(xa,dif);}
    b+=(xa-a);
    //cout<<"a: "<<a<<"  b: "<<b<<endl;
    cout<<((xa*b)/__gcd(xa,b))<<"\n";
    return;
}
inline void File(string cste){
    freopen((cste+".in").c_str(),"r",stdin);
    freopen((cste+".out").c_str(),"w",stdout);
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    File("chord");
    cin>>sid>>T;
    while(T--){
        solve();
    }
    return 0;
}
