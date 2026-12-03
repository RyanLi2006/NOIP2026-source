#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=0,t=0,n=0,q=0,p[3],b,y,asp;
    long long r=0;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>n>>q;
        int m[n+5][3];
        m[0][1]=0;

        for(int l=1;l<=n;l++){
            cin>>m[l][1];
        }
        for(int l=1;l<=n;l++){
            cin>>m[l][2];
        }
        for(int k=1;k<=q;k++){
            cin>>b>>y>>r;
            asp=1;
            p[1]=0;
            p[2]=n+1;
            if(y>m[n][2]){
                cout<<b<<" ";
                continue;
            }
            for(int v=1;v<=n;v++){
                if(y>m[v][2]){
                    p[1]=v;
                }
                else{
                    p[2]=v;
                    break;
                }
            }
            while(r>0){
                if(m[p[1]][1]>b&&m[p[2]][1]>b){
                    break;
                }
                if(asp==1){
                    if(p[2]==n+1){
                        break;
                    }

                    if(m[p[2]][2]-y<=r){
                        if(m[p[2]][1]<=b){
                            b+=m[p[2]][1];
                            r-=m[p[2]][2]-y;
                            y=m[p[2]][2];
                            p[2]++;
                            continue;
                        }
                        else{
                            r-=m[p[2]][2]-y;
                            y=m[p[2]][2];
                            asp=-1;
                            continue;
                        }
                    }
                    else{
                        break;
                    }

                }
                else{
                    if(p[1]==0){
                        break;
                    }
                    if(y-m[p[1]][2]<=r){
                        if(b>=m[p[1]][1]){
                            b+=m[p[1]][1];
                            r-=y-m[p[1]][2];
                            y=m[p[1]][2];
                            p[1]-=1;
                            continue;
                        }
                        else{
                            r-=y-m[p[1]][2];
                            y=m[p[1]][2];
                            asp=1;
                        }
                    }
                    else{

                        break;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
