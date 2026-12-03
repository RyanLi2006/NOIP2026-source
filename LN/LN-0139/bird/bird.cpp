#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int f3[30][5]={{0,0,0},{0,0,3},{0,2,2},{0,2,3},{0,3,3},{1,0,0},{1,0,3},{1,1,0},{1,1,1},{1,1,2},{1,1,3},{1,2,0},{1,2,1},{1,2,2},{1,2,3},{1,3,3},{2,2,0},{2,2,1},{2,2,2},{2,2,3},{2,3,3},{3,2,2},{3,2,3},{3,3,3}};
int f2[10][5]={{0,0},{0,2},{1,0},{1,1},{1,2},{2,2}};
int f1[5][2]={{0},{1}};
int cnt=0;
int a[100];
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        int k[50][5]={0};
        int n,p;cin>>n>>p;
        for(int i=0;i<n;i++)cin>>a[i];
        if(1){
            int ans=0;
            if(n==1){
                for(int i=0;i<6;i++){
                    int f=0;
                    int now[5];now[0]=f1[i][0];
                    if(now[0]==0)now[0]=a[0];
                    for(int j=0;j<cnt;j++){
                        if(k[j][0]==now[0])f=1;
                    }
                    if(!f){
                        k[cnt][0]=now[0];
                        ans+=pow(p,now[0]);
                        cnt++;
                    }
                }cout<<ans<<endl;

            }
            if(n==2){
                for(int i=0;i<6;i++){
                    int f=0;
                    int now[5];now[0]=f2[i][0];now[1]=f2[i][1];
                    if(now[0]==0)now[0]=a[0];
                    if(now[1]==0)now[1]=a[1];
                    for(int j=0;j<cnt;j++){
                        if(k[j][0]==now[0]&&k[j][1]==now[1])f=1;
                    }
                    if(!f){
                        k[cnt][0]=now[0];
                        k[cnt][1]=now[1];
                        ans+=pow(p,now[0]+now[1]);
                        cnt++;
                    }
                }cout<<ans<<endl;
            }
            if(n==3){
                for(int i=0;i<27;i++){

                    int f=0;
                    int now[5];now[0]=f3[i][0];now[1]=f3[i][1];now[2]=f3[i][2];
                    if(now[0]==0)now[0]=a[0];
                    if(now[1]==0)now[1]=a[1];
                    if(now[2]==0)now[2]=a[2];
                    for(int j=0;j<cnt;j++){
                        if(k[j][0]==now[0]&&k[j][1]==now[1]&&k[j][2]==now[2])f=1;
                    }
                    if(!f){
                        k[cnt][0]=now[0];
                        k[cnt][1]=now[1];
                        k[cnt][2]=now[2];
                        ans+=pow(p,now[0]+now[1]+now[2]);
                        cnt++;
                    }
                }cout<<ans<<endl;
            }
        }
    }
    return 0;
}
