#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long a,b,maxn,minn;
    maxn=0;minn=0;
    int x,c,t;
    cin>>c>>t;
    if(c>=10&&c<=12){
        for(int i=0;i<t;i++){
        cin>>a>>b;
        cout<<a*b<<endl;
        }
    }
    if((c>=13&&c<=15)||c<10||c>18){
        for(int i=0;i<t;i++){
            maxn=0;minn=0;
            cin>>a>>b;
            maxn=max(a,b);
            minn=min(a,b);
            if(minn==1){
                cout<<maxn<<endl;
               continue;
            }
            for(int j=0;j<=maxn-minn;j++){
                if((maxn+j)%(minn+j)==0){
                    cout<<maxn+j<<endl;
                    break;
                }
                else if(j==maxn-minn){
                        long long ddd=maxn*minn;
                   while(ddd){
                        if((ddd/10)%maxn==0&&(ddd/10)%minn==0){
                            ddd/=10;
                        }else{
                            break;
                        }
                   }
                   cout<<ddd<<endl;
                    }
                }
            }
        }
    if(c>=16&&c<=18){
        maxn=0;minn=0;
            for(int i=0;i<t;i++){
            cin>>a>>b;
            maxn=max(a,b);
            minn=min(a,b);
            if(minn==1){
                cout<<maxn<<endl;
                continue;
            }
            cout<<(maxn-minn)*2<<endl;
    }
    }
    return 0;
}
