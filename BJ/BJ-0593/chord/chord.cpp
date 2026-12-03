#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int flag[10010];
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    if(c>=10&&c<=12){
        for(int ii=1;ii<=t;ii++){
            cin>>a>>b;
            long long ans;
            ans=a*b;
            cout<<ans<<"\n";
        }
    }else if(c>=16&&c<=18){
        for(int ii=1;ii<=t;ii++){
            cin>>a>>b;
            long long ans;
            if(a<b) swap(a,b);
            ans=(a-b)*2;
            cout<<ans<<"\n";
        }
    }else if(c>=19&&c<=20){

    }else{
        for(int ii=1;ii<=t;ii++){
            cin>>a>>b;
            if(a<b) swap(a,b);
            if(a==b){
                cout<<a<<"\n";
            }else if(a-b==1){
                cout<<a*b<<"\n";
            }else{
                int x=a-b;
                for(int i=1;i<10010;i++){
                    if(x%i==0) flag[i]=i;
                }
                for(int i=10009;i>=1;i--){
                    if(flag[i]==0) flag[i]=flag[i+1];
                }
                long long ans1=a/x,ans2=b/x;
                ans1*=x;
                ans2*=x;
                a=flag[a%x]+a/x*x;
                b=flag[b%x]+b/x*x;
                cout<<a*b/__gcd(a,b)<<"\n";
            }
        }
    }
    return 0;
}