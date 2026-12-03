#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,t,c;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        int x=b-a;
        if(a>x){
           int l=1,r=1e9;
            while(l<r){
                int mid=(l+r)>>1;
                if(x*mid>=a)r=mid;
                else l=mid+1;
            }   
            b+=l*x-a;
            a=l*x;
            cout<<a*b/__gcd(a,b)<<endl;
        }else{
            int l=1,r=ceil(x);
            while(l<r){
                int mid=(l+r+1)>>1;
                if(a*mid<=x)l=mid;
                else r=mid-1;
            }   
            for(;l;l--)if(x%l==0)break;
            b+=x/l-a;
            a=x/l;
            cout<<a*b/__gcd(a,b)<<endl;
        }
    }
    return 0;
}