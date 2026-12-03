#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,num,kkk,ans;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        ans=a*b;
        num=b-a;
        if(num==0){
            ans=a;
        }
        for(int i=1;i*i<=num;i++){
            if(num%i==0){
                kkk=a%i;
                if(kkk==0){
                    ans=min(ans,a*b/i);
                }else{
                    ans=min(ans,(a+(i-kkk))*(b+(i-kkk))/i);
                }
                kkk=a%(num/i);
                if(kkk==0){
                    ans=min(ans,a*b/(num/i));
                }else{
                    ans=min(ans,(a+((num/i)-kkk))*(b+((num/i)-kkk))/(num/i));
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
