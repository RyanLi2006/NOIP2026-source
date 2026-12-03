#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
#include <map>
using namespace std;

long long c,t,n,p,q=1e9+7;
map<long long,bool> m;
long long t3[20][3]={0,0,0,1,0,0,1,2,0,1,2,2,1,0,3,1,3,3,1,1,0,1,1,3,1,1,1,1,2,1,2,2,0,1,2,3,2,2,3,2,3,3,2,2,2,3,3,3,3,2,3,3,2,2};

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        m.clear();
        long long a1,a2,a3;
        cin>>n>>p;
        if(n==1){
            cin>>a1;
            if(a1==0){
                cout<<(1+p)%q;
            }else{
                cout<<p;
            }
        }else if(n==2){
            long long ans=0;
            cin>>a1>>a2;
            m[a1*10+a2]=1;
            m[10+a2]=1;
            m[a1*10+2]=1;
            m[11]=1;
            m[22]=1;
            m[12]=1;
            for(auto it=m.begin();it!=m.end();it++){
                long long d=(it->first),g=1;
                for(long long i=1;i<=d/10+d%10;i++){
                    g*=p;
                    g%=q;
                }
                ans+=g;
                ans%=q;
            }
            cout<<ans;
        }else{
            long long ans=0;
            cin>>a1>>a2>>a3;
            for(long long i=0;i<18;i++){
                long long d1=t3[i][0],d2=t3[i][1],d3=t3[i][2];
                if(d1==0){
                    d1=a1;
                }
                if(d2==0){
                    d2=a2;
                }
                if(d3==0){
                    d3=a3;
                }
                m[d1*100+d2*10+d3]=1;
            }
            for(auto it=m.begin();it!=m.end();it++){
                long long d=(it->first),g=1;
                for(long long i=1;i<=d/10%10+d%10+d/100;i++){
                    g*=p;
                    g%=q;
                }
                ans+=g;
                ans%=q;
            }
            cout<<ans;
        }
        cout<<"\n";
    }
    return 0;
}
