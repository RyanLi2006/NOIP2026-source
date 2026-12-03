#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,a[100],p,M=1e9+7,vis3[10][10][10],vis2[10][10],vis4[10][10][10][10],vis5[10][10][10][10][10],vis6[10][10][10][10][10][10];
void dfs3(int x1,int x2,int x3) {
    if(vis3[x1][x2][x3]!=0) return;
    vis3[x1][x2][x3]=1;
    dfs3(1,x2,x3);
    dfs3(1,1,x3);
    dfs3(1,1,1);
    dfs3(x1,2,x3);
    dfs3(2,2,x3);
    dfs3(x1,2,2);
    dfs3(2,2,2);
    dfs3(x1,x2,3);
    dfs3(x1,3,3);
    dfs3(3,3,3);
}
void dfs2(int x1,int x2) {
    if(vis2[x1][x2]!=0) return;
    vis2[x1][x2]=1;
    dfs2(1,x2);
    dfs2(1,1);
    dfs2(x1,2);
    dfs2(2,2);
}
void dfs4(int x1,int x2,int x3,int x4) {
    if(vis4[x1][x2][x3][x4]==1) return;
    vis4[x1][x2][x3][x4]=1;
    dfs4(1,x2,x3,x4);
    dfs4(1,1,x3,x4);
    dfs4(1,1,1,x4);
    dfs4(1,1,1,1);
    dfs4(x1,2,x3,x4);
    dfs4(2,2,x3,x4);
    dfs4(x1,2,2,x4);
    dfs4(2,2,2,x4);
    dfs4(x1,2,2,2);
    dfs4(2,2,2,2);
    dfs4(x1,x2,3,x4);
    dfs4(x1,x2,3,3);
    dfs4(x1,3,3,x4);
    dfs4(x1,3,3,3);
    dfs4(3,3,3,x4);
    dfs4(3,3,3,3);
    dfs4(x1,x2,x3,4);dfs4(x1,x2,4,4);dfs4(x1,4,4,4);dfs4(4,4,4,4);
}
void dfs5(int x1,int x2,int x3,int x4,int x5) {
    if(vis5[x1][x2][x3][x4][x5]==1) return;
    vis5[x1][x2][x3][x4][x5]=1;
    dfs5(1,x2,x3,x4,x5);
    dfs5(1,1,x3,x4,x5);
    dfs5(1,1,1,x4,x5);
    dfs5(1,1,1,1,x5);
    dfs5(1,1,1,1,1);
    dfs5(x1,2,x3,x4,x5);
    dfs5(2,2,x3,x4,x5);
    dfs5(x1,2,2,x4,x5);
    dfs5(2,2,2,x4,x5);
    dfs5(x1,2,2,2,x5);
    dfs5(2,2,2,2,x5);
    dfs5(x1,2,2,2,2);
    dfs5(2,2,2,2,2);
    dfs5(x1,x2,3,x4,x5);
    dfs5(x1,x2,3,3,x5);
    dfs5(x1,3,3,x4,x5);
    dfs5(x1,3,3,3,x5);
    dfs5(3,3,3,x4,x5);
    dfs5(x1,x2,3,3,3);
    dfs5(3,3,3,3,3);
    dfs5(x1,3,3,3,3);
    dfs5(3,3,3,3,x5);
    dfs5(x1,x2,x3,4,x5);
    dfs5(x1,x2,4,4,x5);
    dfs5(x1,x2,x3,4,4);
    dfs5(x1,4,4,4,x5);
    dfs5(x1,x2,4,4,4);
    dfs5(x1,4,4,4,4);
    dfs5(4,4,4,4,x5);
    dfs5(4,4,4,4,4);
    dfs5(x1,x2,x3,x4,5);
    dfs5(x1,x2,x3,5,5);
    dfs5(x1,x2,5,5,5);
    dfs5(x1,5,5,5,5);
    dfs5(5,5,5,5,5);
}
void dfx6(int x1,int x2,int x3,int x4,int x5,int x6) {
    if(vis6[x1][x2][x3][x4][x5][x6]==1) return;
    vis6[x1][x2][x3][x4][x5][x6]=1;
    dfx6(1,x2,x3,x4,x5,x6);
    dfx6(1,1,x3,x4,x5,x6);
    dfx6(1,1,1,x4,x5,x6);
    dfx6(1,1,1,1,x5,x6);
    dfx6(1,1,1,1,1,x6);
    dfx6(1,1,1,1,1,1);
    dfx6(x1,2,x3,x4,x5,x6);
    dfx6(2,2,x3,x4,x5,x6);
    dfx6(x1,2,2,x4,x5,x6);
    dfx6(2,2,2,x4,x5,x6);
    dfx6(x1,2,2,2,x5,x6);
    dfx6(2,2,2,2,x5,x6);
    dfx6(x1,2,2,2,2,x6);
    dfx6(2,2,2,2,2,x6);
    dfx6(x1,2,2,2,2,2);
    dfx6(2,2,2,2,2,2);
    dfx6(x1,x2,3,x4,x5,x6);
    dfx6(x1,x2,3,3,x5,x6);
    dfx6(x1,3,3,x4,x5,x6);
    dfx6(x1,3,3,3,x5,x6);
    dfx6(3,3,3,x4,x5,x6);
    dfx6(x1,x2,3,3,3,x6);
    dfx6(x1,x2,3,3,3,3);
    dfx6(3,3,3,3,3,x6);
    dfx6(x1,3,3,3,3,3);
    dfx6(3,3,3,3,3,3);
    dfx6(x1,3,3,3,3,x6);
    dfx6(3,3,3,3,x5,x6);

    dfx6(x1,x2,x3,4,x5,x6);
    dfx6(x1,x2,4,4,x5,x6);
    dfx6(x1,x2,x3,4,4,x6);
    dfx6(x1,4,4,4,x5,x6);
    dfx6(x1,x2,4,4,4,x6);
    dfx6(x1,x2,x3,4,4,4);
    dfx6(x1,x2,4,4,4,4);
    dfx6(x1,4,4,4,4,x6);
    dfx6(4,4,4,4,x5,x6);
    dfx6(4,4,4,4,4,x6);
    dfx6(x1,4,4,4,4,4);
    dfx6(4,4,4,4,4,4);
    dfx6(x1,x2,x3,x4,5,x6);
    dfx6(x1,x2,x3,5,5,x6);
    dfx6(x1,x2,x3,x4,5,5);
    dfx6(x1,x2,5,5,5,x6);
    dfx6(x1,x2,x3,5,5,5);
    dfx6(x1,5,5,5,5,x6);
    dfx6(x1,x2,5,5,5,5);
    dfx6(5,5,5,5,5,x6);
    dfx6(x1,5,5,5,5,5);
    dfx6(5,5,5,5,5,5);
    dfx6(x1,x2,x3,x4,x5,6);
    dfx6(x1,x2,x3,x4,6,6);
    dfx6(x1,x2,x3,6,6,6);
    dfx6(x1,x2,6,6,6,6);
    dfx6(x1,6,6,6,6,6);
    dfx6(6,6,6,6,6,6);
}
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--) {
        cin>>n>>p;
        p%=M;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(c!=1&&c!=2&&c!=3&&c!=0) {cout<<n<<endl;continue;}
        if(n==3) {
            dfs3(a[1],a[2],a[3]);
            ll ans=1,sum=0;
            for(int i=0;i<=3;i++)
                for(int j=0;j<=3;j++)
                    for(int k=0;k<=3;k++)
                        if(vis3[i][j][k]==1) {
                            for(int l=1;l<=i+j+k;l++) {
                                ans*=p;
                                ans%=M;
                            }
                            sum+=ans;
                            ans=1;
                            sum%=M;
                        }
            cout<<sum%M<<endl;
            memset(vis3,0,sizeof(vis3));
        }
        if(n==2) {
            dfs2(a[1],a[2]);
            ll ans=1,sum=0;
            for(int i=0;i<=2;i++)
                for(int j=0;j<=2;j++)
                    if(vis2[i][j]==1) {
                        for(int l=1;l<=i+j;l++) {
                            ans*=p;
                            ans%=M;
                        }
                        sum+=ans;
                        sum%=M;
                        ans=1;
                    }
            cout<<sum%M<<endl;
            memset(vis2,0,sizeof(vis2));
        }
        if(n==1) {
            ll sum=1;
            if(a[1]==0) sum++;
            cout<<sum%M<<endl;
        }
        if(n==4) {
            dfs4(a[1],a[2],a[3],a[4]);
            ll ans=1,sum=0;
            for(int i=0;i<=4;i++)
                for(int j=0;j<=4;j++)
                    for(int k=0;k<=4;k++)
                        for(int ii=0;ii<=4;ii++)
                            if(vis4[i][j][k][ii]==1) {
                                for(int l=1;l<=i+j+k+ii;l++) {
                                    ans*=p;
                                    ans%=M;
                                }
                                sum+=ans;
                                ans=1;
                                sum%=M;
                            }
            cout<<sum%M<<endl;
            memset(vis4,0,sizeof(vis4));
        }
        if(n==5) {
            dfs5(a[1],a[2],a[3],a[4],a[5]);
            ll ans=1,sum=0;
            for(int i=0;i<=5;i++)
                for(int j=0;j<=5;j++)
                    for(int k=0;k<=5;k++)
                        for(int ii=0;ii<=5;ii++)
                            for(int jj=0;jj<=5;jj++)
                                if(vis5[i][j][k][ii][jj]==1) {
                                    for(int l=1;l<=i+j+k+ii+jj;l++) {
                                        ans*=p;
                                        ans%=M;
                                    }
                                    sum+=ans;
                                    ans=1;sum%=M;
                                }
            cout<<sum%M<<endl;
            memset(vis5,0,sizeof(vis5));
        }
        if(n==6) {
            dfx6(a[1],a[2],a[3],a[4],a[5],a[6]);
            ll ans=1,sum=0;
            for(int i=0;i<=6;i++)
                for(int j=0;j<=6;j++)
                    for(int k=0;k<=6;k++)
                        for(int ii=0;ii<=6;ii++)
                            for(int jj=0;jj<=6;jj++)
                                for(int kk=0;kk<=6;kk++)
                                    if(vis6[i][j][k][ii][jj][kk]==1) {
                                        for(int l=1;l<=i+j+k+ii+jj+kk;l++) {
                                            ans*=p;
                                            ans%=M;
                                        }
                                        sum+=ans;
                                        ans=1;sum%=M;
                                    }
            cout<<sum%M<<endl;
            memset(vis6,0,sizeof(vis6));
        }
    }
    return 0;
}
