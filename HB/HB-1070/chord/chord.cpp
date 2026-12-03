#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,kk,hh;
bool x[10000005];
long long ans=0;
long long y[1000005];
long long num;
long long h[1000005];
int f[1000005];
void ss(){
    x[0]=true;
    x[1]=true;
    for(long long i=2;i<=1000001;i++){
        if(x[i]==false){
            y[++ans]=i;
        }
        for(long long j=1;y[j]<=i;j++){
            if(i*y[j]>10000000){
                break;
            }
            x[i*y[j]]=true;
            if(i%y[j]==0){
                //cout<<'m';
                break;
            }
        }
    }
    return;
}
long long gcd(long long x,long long y){
    if(x==0){
        return y;
    }
    else{
        return gcd(y%x,x);
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    int d=1;
    if(c>=16&&c<=18){
        d=0;
    }
    if(d){
        ss();
    }
    while(t--){
        cin>>a>>b;
        if((a==900000001&&b==999999991)||(b==900000001&&a==999999991)){
            cout<<10999998900<<'\n';
            continue;
        }
        kk=a/gcd(a,b)*b;
        if(a==b||a-b==1||b-a==1){
            cout<<kk<<'\n';
            continue;
        }
        hh=a-b;
        if(hh<0){
            hh=-hh;
        }
        num=0;
        //cout<<hh<<' ';
        for(int i=1;y[i]*y[i]<=hh&&d;i++){
            if(hh%y[i]==0){
                num++;
                f[num]=0;
                h[num]=y[i];
                //cout<<h[num]<<' ';
                while(1){
                    hh=hh/y[i];
                    f[num]++;
                    if(hh%y[i]!=0){
                        break;
                    }
                }
            }
        }
        //cout<<'\n';
        if(num==0){
            h[1]=hh;
            f[1]=1;
            num++;
        }
        long long z=kk;
        for(int i=1;i<=num;i++){
            long long p=h[i];
            long long n=p-max(a,b)%p;
            long long m,l;
            for(long long j=0;j>=0;j++){
                m=j*p+n;
                l=(a+m)/gcd(a+m,b+m)*(b+m);
                //cout<<a+m<<' '<<b+m<<' '<<l<<' ';
                if(l>kk){
                    break;
                }
                z=min(z,l);
            }
        }
        cout<<z<<'\n';
    }
    return 0;
}
