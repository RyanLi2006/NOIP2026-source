#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans;
void f(){
    long long sum=abs(a-b);
    long long aa,bb;
    if(sum!=0){
        aa=a%sum;
        if(aa!=0){
            aa=sum-aa+a;
        }else{
            aa=a;
        }
        bb=b%sum;
        if(bb!=0){
            bb=sum-bb+b;
        }else{
            bb=b;
        }
        ans=(aa)*(bb)/__gcd(aa,bb);
    }else{
        aa=a,bb=b;
        ans=a;
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        ans=1e18;
        if(b>a)swap(a,b);
        f();
        long long minn=a/b;
        for(long long i=minn;i>=2;i--){
            long long k=i-1;
            if((a-b)%k)continue;
            if((a-b)/k*i>=ans){
                break;
            }else{
                ans=(a-b)/k*i;
                break;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
