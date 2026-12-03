#include<bits/stdc++.h>
using namespace std;

const int N=4e4;
int t,c,zyz[50],topp;
bool leftyz[N];
long long a,b,k;

void Find(int x)
{
    topp=0;
    for(int i = 2;(long long)i*i<=x;i++){
        if(x%i==0){
            zyz[topp++]=i;
            x/=i;
            i--;
        }
    }
    zyz[topp++]=x;
    return;
}


int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        b=a-b;
        if(b==0) cout<<a<<'\n';
        else{
            if(a>(b+1)/2*3){
                long long k=(a+b-1)/b;
                cout<<k*(k-1)*b<<'\n';
            }else{
                Find(b);
                memset(leftyz,0,sizeof(leftyz));
                for(int i = 0;i<topp;i++){
                    if((long long)zyz[i]*zyz[i] <= b) leftyz[zyz[i]]=1;
                }
                for(int i = 0;(long long)i*i*i*i<=b;i++){
                    if(leftyz[i]==1){
                        for(int j = i;(long long)i*j*i*j<=b;j++){
                            leftyz[i*j]=1;
                        }
                    }
                }
                leftyz[1]=1;
                bool bj=false;
                int i;
                for(i = 1;(long long)i*i<=b;i++){
                    if(bj) break;
                    if(!leftyz[i]) continue;
                    int now=b/i;
                    if(a<=b/now*(now+1)){
                        bj=true;
                        cout<<b/now*(now+1)<<'\n';
                    }
                }
                for(;i>=1;i--){
                    if(bj) break;
                    if(!leftyz[i]) continue;
                    int now=i;
                    if(a<=b/now*(now+1)){
                        bj=true;
                        cout<<b/now*(now+1)<<'\n';
                    }
                }
            }
        }
    }
    return 0;
}
