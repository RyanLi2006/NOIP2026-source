#include<bits/stdc++.h>
using namespace std;
int c,t;
long long mc(long long x,long long y){
    long long p=x%y;
    if(!p){
        return y;
    }mc(y,p);
}
bool q(long long x){
    if(x>2&&x%2==0){
        return 0;
    }else if(x>3&&x%3==0){
        return 0;
    }else if(x>5&&x%5==0){
        return 0;
    }else if(x>7&&x%7==0){
        return 0;
    }for(int i=3;i*i<=x;i+=2){
        if(x%i==0){
            return 0;
        }
    }return 1;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        long long a,b;
        long long ans=0;
        cin>>a>>b;
        long long ma=max(a,b),mi=min(a,b);
        if(c<=18&&c>=16){
            if(ma%mi==0){
                ans=ma;
            }else{
                long long ch=ma-mi;
                if(ch>mi){
                    ans=ma+(ch-mi);
                }else{
                    ans=ma*mi;
                }
            }cout<<ans<<"\n";
        }else{
            if(ma%mi==0){
            ans=ma;
            }else{
                long long ch=ma-mi;
                if(ch>mi){
                    for(long long i=mi;i<=ch;++i){
                        if(ch%i)continue;
                        ans=ma+(i-mi);
                        break;
                    }
                }else{
                    long long m;
                    if(q(ch)==0){
                        m=ch;
                        mi=(mi/ch)*ch;
                        if(mi%ch){
                            mi+=ch;
                        }ma=mi+ch;
                    }else{
                        m=mc(ma,mi);
                    }ans=ma*mi/m;
                }
            }cout<<ans<<"\n";
        }
    }
    return 0;
}
