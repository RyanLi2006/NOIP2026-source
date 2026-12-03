#include<bits/stdc++.h>
using namespace std;
int C,t;
int a,b;
bool zhi(int x){
    for(int i=2;i<x;i++){
        if(x%i==0)return false;
    }
    return true;
}
void ch(int x,int y){
    int n[50],m[50],o[50];
    memset(n,0,sizeof(n));
    memset(m,0,sizeof(m));
    memset(o,0,sizeof(o));
    int lx=0;
    while(x!=0){
        n[lx]=x%10;
        x/=10;
        lx++;
    }
    int ly=0;
    while(y!=0){
        m[ly]=y%10;
        y/=10;
        ly++;
    }
    int yu=0;
    for(int i=0;i<=lx;i++){
        for(int j=0;j<=ly;j++){
            o[i+j]+=n[i]*m[j]+yu;
            yu=o[i+j]/10;
            o[i+j]%=10;
        }
    }
    int f=0;
    for(int i=lx+ly;i>=0;i--){
        if(f==0&&o[i]==0){
            continue;
        }
        else{
            cout<<o[i];
            f=1;
        }

    }
    cout<<"\n";
    return ;
}
int jdz(int x,int y){
    if(a>b){
        return a-b;
    }
    else{
        return b-a;
    }
}
int u(double x){
    if(x/1.0!=0){
        return int(x)+1;
    }
    else return int (x);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>t;
    while(t--){
        cin>>a>>b;
        if(a%b==0||b%a==0){
            cout<<max(a,b)<<"\n";
            continue;
        }
        int c=jdz(a,b);
        if(c==1){
            ch(a,b);
            cout<<"\n";
            continue;
        }
        else if(zhi(c)){
            int ans=c;
            ans=u(max(a,b)*1.0/c);
            cout<<ans*c<<"\n";
            continue;
        }
        else{
            if(c<min(a,b)){
                int ans=c;
                ans=u(max(a,b)*1.0/c);
                cout<<ans*c<<"\n";
            }
            else{
                while(!zhi(c)&&c>min(a,b)){
                    for(int i=2;i<c;i++){
                        if(c%i==0){
                            c/=i;
                            break;
                        }
                    }
                }
                int ans=c;
                ans=u(max(a,b)*1.0/c);
                cout<<ans*c<<"\n";
            }
        }
    }
    return 0;
}
