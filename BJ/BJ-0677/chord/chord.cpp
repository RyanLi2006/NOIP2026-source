#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        int a,b;
        long long ans=0;
        scanf("%d%d",&a,&b);
        if(a>b){
            int t=a;
            a=b;
            b=t;
        }if(a==1||b%a==0){
            printf("%d\n",b);
        }else if(a>b-a){
            ans=1LL*a*b/__gcd(a,b);
            for(int i=1;i<=1LL*a*b/__gcd(a,b)-b;i++){
                ans=min(ans,1LL*(a+i)*(b+i)/__gcd(a+i,b+i));
            }
            printf("%lld\n",ans);
        }else{
            int ch=b-a;
            vector<int>biger;
            biger.push_back(ch);
            for(int i=2;i*i<=ch;i++){
                if(ch%i==0){
                    biger.push_back(ch/i);
                    if(i>a){
                        ans=1LL*(ch/i+1)*i;
                        break;
                    }
                }
            }if(ans==0){
                reverse(biger.begin(),biger.end());
                for(auto i:biger){
                    if(i>=a){
                        ans=1LL*(ch/i+1)*i;
                        break;
                    }
                }
            }if(ans==0){
                ans=1LL*a*b/__gcd(a,b);
                for(int i=1;i<=1LL*a*b/__gcd(a,b)-b;i++){
                    ans=min(ans,1LL*(a+i)*(b+i)/__gcd(a+i,b+i));
                }
            }printf("%lld\n",ans);
        }
    }
    return 0;
}