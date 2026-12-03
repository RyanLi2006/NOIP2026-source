#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;

long long C,T,a,b,ansa,ansb,ans;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    for(long long toT=1;toT<=T;toT++){
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        long long cha=b-a;
        if(b%a==0 || cha==0){
            ans=b;
        }else if(cha==1){
            ans=a*b;
        }else{
            if(a%cha==0 && b%cha==0){
                ansa=a;
                ansb=b;
            }else if(a>=cha/2){
                ansa=(a/cha+1)*cha;
                ansb=(b/cha+1)*cha;
            }else{
                long long tem=1;
                while(cha%(a+tem)){
                    tem++;
                    if((a+tem)>sqrt(cha)){
                        long long jl=sqrt(tem);
                        for(int i=1;i<min(a,jl);i++){
                            if(cha%(a-i)==0){
                                tem=cha/(a-i)-a;
                                break;
                            }
                        }
                    }
                }
                ansa=a+tem;
                ansb=b+tem;
            }
            ans=ansa*ansb/__gcd(ansa,ansb);
        }
        cout<<ans<<endl;
    }
}
