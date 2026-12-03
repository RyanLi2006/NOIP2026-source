#include<bits/stdc++.h>
using namespace std;
int ccfnb,t,a,b,c;
long long x[25],y[25];
long long gcd(int a,int b){
    if(!b) return a;
    if(b==1) return 1;
    return gcd(b,a%b);
}
void cc(int a,int b){
    int cnt=0,bb=0,i;
    for(int j=1;j<=25;j++){
        x[j]=0;
        y[j]=0;
    }
    while(a%10==0){
        a/=10;
        bb++;
    }
    while(b%10==0){
        b/=10;
        bb++;
    }
    while(a>=1){
        x[++cnt]=a%10;
        a/=10;
    }
    for(i=1;i<=cnt;i++){
        y[i]+=x[i]*b;
        if(y[i]>=10){
            y[i+1]+=y[i]/10;
            y[i]%=10;
        }
    }
    while(y[i+1]>=10){
        y[i+1]+=y[i]/10;
        y[i]%=10;
        i++;
    }
    i+=1;
    if(y[i-1]==0) i--;
    while(i>1) cout <<y[--i];
    while(bb--) cout <<0;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >>ccfnb>>t;
    while(t--){
        cin >>a>>b;
        if(a<b) swap(a,b);
        c=a-b;
        if(b==1 || !c || gcd(a,b)==b) printf("%d",a);
        else if(c<b){
            if(b%c!=0){
                b=(b/c+1)*c;
                a=b+c;
            }
            cc(a/gcd(a,b),b);
        }
        else{
            for(int i=c/b;i>=1;i--){
                if(c%i!=0) continue;
                int n=c/i,m=c/i+c;
                if(n-b==m-a){
                    cc(m/gcd(m,n),n);
                    break;
                }
            }
        }
        cout <<endl;
    }
    return 0;
}
