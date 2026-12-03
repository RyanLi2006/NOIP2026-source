#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c,T;
    cin>>c>>T;
    while(T--){
        long long n,Q;
        cin>>n>>Q;
        long long a[n][3]={};
        for(long long i=0;i<n;i++){
            cin>>a[i][0];
            a[i][2]=1;
        }
        for(long long i=0;i<n;i++){
            cin>>a[i][1];
        }
        while(Q--){
            for(long long i=0;i<n;i++){
                a[i][2]=1;
            }
            long long b,y,r,c=0;
            cin>>b>>y>>r;
            while(a[c][1]<=y&&c<=n){
                c++;
            }
            if(c>=n){
                cout<<b<<' ';
                continue;
            }
            bool x=1;
            long long sum=0,sumn=0;
                r=r-a[c][1]+y;
            while(r>=0){
                if(a[c][2]){
                    if(b>=a[c][0]){
                            sum=0;
                            sumn++;
                        b+=a[c][0];
                        a[c][2]=0;
                    }else{
                        sum++;
                        if(x){
                            x=0;
                        }else{
                            x=1;
                        }
                    }
                }
                if(sum>=2||sumn==n){
                    break;
                }
                if(x){
                    r=r-a[c+1][1]+a[c][1];
                    if(c==n){
                        break;
                    }
                    c++;
                }else{
                    r=r-a[c][1]+a[c-1][1];
                    if(c==0){
                        break;
                    }
                    c--;
                }
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
