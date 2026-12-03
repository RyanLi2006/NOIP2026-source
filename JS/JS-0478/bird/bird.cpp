#include<bits/stdc++.h>
using namespace std;
const int N=5010;
const int P=1e9+7;
int c,T;
int n,p;
int a[N];
int C[N][N];
int ans=0;
void init_C()
{
    C[0][0]=1;
    for(int i=1;i<=5005;i++)
    {
        C[i][0]=1;
        C[0][i]=1;
    }
    for(int i=1;i<=5005;i++)
    {
        for(int j=1;j<=i;j++)
        {
            C[i][j]=(C[i-1][j]+C[i][j-1])%P;
        }
    }
}
int ksm(int x,int y)
{
    return int(pow(x,y))%P;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    init_C();
    cin>>c>>T;
    while(T--)
    {
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        a[0]=-1;
        for(int i=0;i<=int((n*n)/2);i++) ans=((ans+( ( (ksm(p,i) + ksm(p,(n*n-i))) %P) *C[n][i] )%P)%P);

        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<=n;j++)
            {
                if(a[i]==j&&a[j]==i) continue;
                else if((a[i]==0)&&(a[j]==i||a[j]==j)) continue;
                else if((a[j]==0)&&(a[i]==j||a[i]==i)) continue;
                else if(a[i]==i||a[j]==j) continue;

                int k=((n-2)*(n-2))%P;

                for(int l=0;l<=k/2;l++) ans=(ans-(((ksm(p,l+i+j)+ksm(p,k-l+i+j))%P)*C[n-2][l])%P+P)%P;

            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}

