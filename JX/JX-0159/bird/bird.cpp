#include<bits/stdc++.h>
using namespace std;
const int N=1000000007;
long long C,t,n,P,a[5005],b[10],c[10],l,ans,s,sum[5005];
int dp[20][20][4005];
bool z[10][10][10][10][10][10];
void bfs(){
    queue<long long>q;
    q.push(a[1]*100000+a[2]*10000+a[3]*1000+a[4]*100+a[5]*10+a[6]);
    while(!q.empty()){
        l=q.front();
        q.pop();
        for(int i=6;i>=1;i--){
            b[i]=l%10;
            l/=10;
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i;j++){
                for(int k=i;k<=n;k++){
                    for(int p=1;p<=6;p++){
                        c[p]=b[p];
                    }
                    for(int p=j;p<=k;p++){
                        c[p]=i;
                    }
                    if(!z[c[1]][c[2]][c[3]][c[4]][c[5]][c[6]]){
                        z[c[1]][c[2]][c[3]][c[4]][c[5]][c[6]]=1;
                        q.push(c[1]*100000+c[2]*10000+c[3]*1000+c[4]*100+c[5]*10+c[6]);
                    }
                }
            }
        }
    }
}
long long poow(long long a,long long b){
    long long c=a,d=1,tot=1,k;
    while(b){
        k=b&d;
        if(k){
            b-=k;
            tot*=c;
            tot%=N;
        }
        c*=c;
        c%=N;
        d*=2;
    }
    return tot;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>t;
    if(C<=2){
        while(t--){
            cin>>n>>P;
            for(int i=1;i<=6;i++){
                a[i]=0;
            }
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            memset(z,0,sizeof(z));
            z[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
            bfs();
            ans=0;
            for(int i=0;i<=6;i++){
                for(int j=0;j<=6;j++){
                    for(int k=0;k<=6;k++){
                        for(int o=0;o<=6;o++){
                            for(int p=0;p<=6;p++){
                                for(int q=0;q<=6;q++){
                                    if(z[i][j][k][o][p][q]){
                                        s=i+j+k+o+p+q;
                                        ans+=poow(P,s);
                                        ans%=N;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            cout<<ans<<endl;
        }
    }
    else if(C>=3&&C<=9){
        while(t--){
            memset(dp,0,sizeof(dp));
            cin>>n>>P;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                sum[i]=sum[i-1]+a[i];
            }
            for(int i=1;i<=n;i++){
                dp[i][i][a[i]]++;
                if(a[i]!=i)dp[i][i][i]++;
            }
            for(int i=2;i<=n;i++){
                for(int l=1;l<=n;l++){
                    int r=l+i-1;
                    if(r>n)break;
                    for(int j=l;j<=r;j++){
                        for(int k=j;k<=r;k++){
                            for(int p=j;p<=k;p++){
                                for(int o=0;o<=n*n;o++){
                                    if(l==j&&r==k)continue;
                                    dp[l][r][o+(j-l)*p+(r-k)*p]+=dp[j][k][o];
                                    dp[l][r][o+(j-l)*p+(r-k)*p]%=N;
                                }
                            }
                        }
                    }
                    for(int k=l;k<r;k++){
                        for(int j=0;j<=n*n;j++){
                            for(int o=0;o<=j;o++){
                                dp[l][r][j]+=dp[l][k][o]*dp[k+1][r][j-o];
                                dp[l][r][j]%=N;
                            }
                        }
                    }
                }
            }
            ans=0;
            for(int i=0;i<=n*n;i++){
                ans+=poow(P,i)*dp[1][n][i];
                ans%=N;
            }
            cout<<ans<<endl;
        }
    }
    else{
        while(t--){
            cin>>n>>P;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            cout<<poow(2,n)<<endl;
        }
    }
    return 0;
}
//xiao lv niao
