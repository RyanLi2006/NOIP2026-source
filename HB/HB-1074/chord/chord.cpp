#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int c,t,a,b;

int gcd(int a,int b){
    int op=a%b;
    if(op==0)return b;
    return gcd(b,op);
}

int ys[N];
int nys=0;

int solve(int ef){
    int p=ef;
    nys=0;
    memset(ys,0,sizeof ys);
    for(int i=1;i*i<=p;i++){
        if(p%i==0){
            ys[++nys]=i;
            if(p/i!=i)ys[++nys]=p/i;
        }
    }
    sort(ys+1,ys+nys+1);
    int l=1,r=nys;
    while(l<r){
        int mid=l+r+1>>1;
        if(p/ys[mid]<b){
            r=mid-1;
        }else{
            l=mid;
        }
    }
    return l;
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        int k=a-b;
        if(a%b==0)cout<<a<<endl;
        else if(k==1){
            cout<<a*b<<endl;
        }else{
            int m=a%k;
            //a=a+k-m;
            //b=b+k-m;
            //int n=gcd(a,b);
            //cout<<a<<" "<<b<<" "<<n<<endl;
            //cout<<a*b/n<<endl;
            int cnt=solve(k);
            int ans=(a-b)/cnt*(cnt+1);
            cout<<ans<<endl;
        }
    }
    return 0;
}
