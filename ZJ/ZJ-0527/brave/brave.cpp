#include<bits/stdc++.h>
using namespace std;
const int MN=5e5+5;
int a[MN],x[MN];
string s;
int ps=0;
long long rd(){
    long long t=0,o;
    while(s[ps]<'0'||s[ps]>'9') ++ps;
    o=ps-1;
    while(s[ps]<='9'&&s[ps]>='0') t=t*10+s[ps++]-'0';
    ps++;
    if(s[o]=='-') t=-t;
    return t;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    getline(cin,s),ps=0;
    c=rd(),t=rd();
    x[0]=-0x3f3f3f3f;
    while(t--){
        int n,q;
        getline(cin,s),ps=0;
        n=rd(),q=rd();
        getline(cin,s);ps=0;
        for(int i=1;i<=n;++i) a[i]=rd();
        getline(cin,s);ps=0;
        for(int i=1;i<=n;++i) x[i]=rd();
        while(q--){
            long long b,y,rt;
            getline(cin,s),ps=0;
            b=rd(),y=rd(),rt=rd();
            bool f=1;
            int l=0,r=n+1,df=0;
            while(l<r-1){
                int mid=(l+r)>>1;
                if(x[mid]>y) r=mid;
                 else l=mid;
            }
            while(1){
                if(f){
                    if(r>n) break;
                    rt-=x[r]-y;
                    if(rt<0) break;
                    y=x[r];
                    if(b>=a[r]){
                        b+=a[r++];
                        df=0;
                    }else{
                        f=0;
                        ++df;
                    }
                }else{
                    if(l<1) break;
                    rt-=y-x[l];
                    if(rt<0) break;
                    y=x[l];
                    if(b>=a[l]){
                        b+=a[l--];
                        df=0;
                    }else{
                        f=1;
                        ++df;
                    }                    
                }
                if(df>=2) break;
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}