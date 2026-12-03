#include<bits/stdc++.h>
using namespace std;
const long long inf=0x3f3f3f3f3f3f3f3f;
long long ans;
//jidexie gcd !!!
long long gcd(long long a,long long b){
    if(!b){
        return a;
    }
    return gcd(b,a%b);
}
bool isprime[100005];
int prime[100005];
void findprime(){
    memset(isprime,1,sizeof(isprime));
    isprime[1]=0;
    for(int i=1;i<=100000;i++){
        if(isprime[i]){
            prime[++prime[0]]=i;
        }
        for(int j=1;j<=prime[0];j++){
            if((long long)prime[j]*i>100000){
                break;
            }
            isprime[i*prime[j]]=0;
            if(i%prime[j]==0){
                break;
            }
        }
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int cid,t;
    cin>>cid>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }
        //ans=inf;
        
        if(a%b==0){
            cout<<a<<'\n';
            continue;
        }
        
        else if(cid>=10&&cid<=12){
            cout<<a*b<<'\n';
            continue;
        }
        else if(cid<=15){
            ans=inf;
            ans=min(ans,a*b/gcd(a,b));
            for(int i=1;i<=a-b;i++){
                long long nans=(a+i)*(b+i)/(gcd(a+i,b+i));
                //cout<<i<<" "<<nans<<'\n';
                ans=min(ans,nans);
            }
            cout<<ans<<'\n';
            continue;
        }
        
        else if(cid>=16&&cid<=18){
            ans=inf;
            ans=min(ans,a*b/gcd(a,b));
            long long c=a-b;
            long long bu=c-(b%c);
            long long nans=(a+bu)*(b+bu)/gcd(a+bu,b+bu);
            ans=min(ans,nans);
            cout<<ans<<'\n';
        }
        
        else{
            
            long long c=a-b;
            /*
            findprime();
            ans=inf;
            ans=min(ans,a*b/gcd(a,b));
            for(long long i=1;(long long)prime[i]*prime[i]<=c;i++){
                if(c%prime[i]!=0){
                    continue;
                }
                if(c/prime[i]<b){
                    break;
                }
                long long nans=(prime[i]+1)*(c/prime[i]);
               
                //if(nans<ans){
                    //cout<<prime[i]<<'\n';
                //}
                
                ans=min(ans,nans);
            }
            */
            ans=inf;
            ans=min(ans,a*b/gcd(a,b));
            for(long long i=1;i*i<=c;i++){
                if(c%i!=0){
                    continue;
                }
                long long z1=c/i;
                long long z2=i;
                if(z1>=b){
                    ans=min(ans,z1+c);
                }
                if(z2>=b){
                    ans=min(ans,z2+c);
                }
            }
            cout<<ans<<'\n';
        }
        
       
        //cout<<ans<<'\n';
    }






    return 0;
}
/*
0 1
900000001 999999991

10999998900
*/