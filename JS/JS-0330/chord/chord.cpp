#include <bits/stdc++.h>
using namespace std;
const long long maxN=1e18;
const int N=1e6;
bool sushu[N+2];
long long ss[N+2];
long long a,b;
int c,t;
long long gys(long long x,long long y){
    if(y==0)return x;
    return gys(y,x%y);
}
void aishishai(int n){
    for(int i=2;i<=n;i++){
        if(!sushu[i])
            for(int j=i;j<=n/i;j++)
                sushu[i*j]=1;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    int k=0;
    if(c>=19){
        aishishai(N);
        for(int i=2;i<=N;i++){
            if(!sushu[i]){
                ss[++k]=i;
            }
        }
    }
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(b==a||b%a==0){
            cout<<b<<endl;
            continue;
        }
        if(b-a==1){
            cout<<a*b<<endl;
            continue;
        }
        long long ans=a/gys(a,b)*b;
        long long x=b-a;
        if(c<=9||(c>=13&&c<=15)){
            for(long long i=1;i<=x;i++){
                a+=1;
                b+=1;
                ans=min(ans,a/gys(a,b)*b);
            }
            cout<<ans<<endl;
            continue;
        }
        if(16<=c&&18>=c)
        {
            long long y=a/x+1;
            long long xx=y*x-a;
            a+=xx;
            b+=xx;
            ans=min(ans,a/gys(a,b)*b);
            cout<<ans<<endl;
            continue;
        }
        long long y=-1;
        for(int i=k;i>=1;i--){
            if(x%ss[i]==0){
                y=ss[i];
                break;
            }
        }
        long long yyy,xx=0,op=0;
        while(xx<x){
            op++;
            if(y==-1){
            yyy=a/x+op;
            xx=yyy*x-a;
            }else {
                yyy=a/y+op;
                xx=yyy*y-a;
            }
            long long aa=a+xx;
            long long bb=b+xx;
            ans=min(ans,aa/gys(aa,bb)*bb);
        }
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
