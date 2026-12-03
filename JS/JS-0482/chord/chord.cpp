#include<bits/stdc++.h>
#define il inline
#define int long long
using namespace std;
int c,t;
int a,b;
vector<int>y;
il int read(){
    int x=0,f=1;
    char c=getchar();
    while(c<'0' || c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0' && c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
il void write(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>=10) write(x/10);
    putchar(x%10+'0');
}
il int gcd(int a,int b){
    if(b==0) return a;
    return gcd(b,a%b);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read(),t=read();
    while(t--){
        a=read(),b=read();
        if(a>b) swap(a,b);
        int k=b-a;
        if(k==0){
            write(b);
            putchar('\n');
            continue;
        }else if(k>=a){
            for(int i=1;i*i<=k;i++){
                if(k%i==0){
                    y.emplace_back(i);
                    if(k/i!=i) y.emplace_back(k/i);
                }
            }
            sort(y.begin(),y.end());
            int ind=lower_bound(y.begin(),y.end(),a)-y.begin();
            k=y[ind];
            b+=k-a;
            a=k;
            y.clear();
        }else{
            if(a%k==0) k=a;
            else{
                k=k*(a/k+1);
                b+=k-a;
                a=k;
            }
        }
        int ans=a*b/gcd(a,b);
        write(ans);
        putchar('\n');
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
