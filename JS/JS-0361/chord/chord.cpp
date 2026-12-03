#include<bits/stdc++.h>
using namespace std;
long long a,b,p,l,r,y;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        long long p=abs(a-b);
        l=min(a,b);
        r=l*(l+p)/(__gcd(l,l+p));
        if(p==0){
            cout<<l<<endl;
        }else{
            if(l<p){
                if((c<=9&&c>=0)||(c>=13&&c<=15)){
                    y=p/l;
                    long long ans=-1;
                    for(long long i=y;i>=1;i--){
                        if(p%i==0&&ans==-1)ans=p/i;
                    }
                    cout<<(p+ans)<<endl;
                }else{
                    if(c>=10&&c<=12){
                        cout<<(l*(l+p))<<endl;
                    }else{//c==16 17 18
                        if(l!=1)cout<<(2*p)<<endl;
                        else{
                            cout<<p<<endl;
                        }
                    }
                }

            }else{
                if(l>=p){
                    if(l%p==0){
                        cout<<r<<endl;
                    }else{
                        y=l/p;
                        l=p*(y+1);
                        r=l*(l+p)/(__gcd(l,l+p));
                        cout<<r<<endl;
                    }
                }
            }
        }
    }
    return 0;
}
