//upper_bound(a+1,a+n+1,k)
//The braver can defeat the monster in the ground, but he can't defeat the monster in his heart.
#include<bits/stdc++.h>
using namespace std;

inline int read(){
    int x = 0, f = 1;
    char ch = getchar_unlocked();
    while(ch < '0' || ch > '9'){
        if(ch == '-')f = -1;
        ch = getchar_unlocked();
    }
    while(ch >= '0' && ch <= '9'){
        x = (x<<3)+(x<<1)+ch-'0';
        ch = getchar_unlocked();
    }
    return x*f;
}
#define int long long
#define nb int
const int N = 2e5+5;
int c,t;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    c = read(),t=read();
    while(t--){
        int n = read(),q=read();
        nb a[N]={},x[N]={},ip[N]={};
        for(int i = 1; i <= n; i++)a[i]=read();
        for(int i = 1; i <= n; i++)x[i]=read();
        //for(int i = 1; i <= n; i++)monster
        while(q--){
            int b = read(),y=read(),r=read();
            int i=0,j=0,li=0,lj=0,op=1;
            memset(ip,0,sizeof(ip));
            for(int k = 1; k <= n; k++)
                if(x[k]>=y&&x[k-1]<=y){
                    i=k-1,j=k;
                    break;
                }
            if(y > x[n]){
                cout << b << " ";
                break;
            }
            if(y < x[1])i=j=1;
            while(r>0&&i>=1&&j<=n){
                if(op == 1){
                    if(ip[j]==1){
                        j++;
                        continue;
                    }
                    if(r >= x[j]-y){
                        r -= x[j]-y;
                        y = x[j];
                        if(b >= a[j])b+=a[j],ip[j]=1,j++;
                        else{
                            if(j==lj)break;
                            else op=-op,lj=j;
                        }
                    }
                    else break;
                }
                if(op == -1){
                    if(ip[i]==1){
                        i--;
                        continue;
                    }
                    if(r >= y-x[i]){
                        r -= y-x[i];
                        y = x[i];
                        if(b >= a[i])b+=a[i],ip[i]=1,i--;
                        else{
                            if(i==li)break;
                            else op=-op,li=i;
                        }
                    }
                    else break;
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
