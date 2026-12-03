#include<bits/stdc++.h>
using namespace std;
const long long N=110;
int main(){
    freopen("chors.in","r",stdin);
    freopen("chors.out","w",stdout);
    long long c,t,mn;
    long long anso[N];
    cin>>c>>t;
    for(int i=0;i<t;i++){
        long long x,y,a,b;
        cin>>x>>y;
        a=max(x,y);
        b=min(x,y);
        if(a==b) anso[i]=a;
        else if(a-b==1) anso[i]=a*b;
        else if(a==1||b==1) anso[i]=max(a,b);
        else if((a-b)%10==0){
            anso[i]=a*a;
            while(x%5==0){
                long long p=0;
                if((a+p)%(b+p)==0){
                    anso[i]=a+p;
                    break;
                }
                p++;
            }
        }
        else{
            for(long long k=1;k<=a-b;k++){
                if((a+k)%(b+k)==0){
                    anso[i]==a+k;
                }
            }
        }
    }
    for(int i=0;i<t;i++) cout<<anso[i]<<endl;
    return 0;
}
//        big#Surprise@26
