#include<bits/stdc++.h>
using namespace std;
long long gcd(int m,int n){
    for(int i=2;i*i<=m&&i*i<=n;i++){
        if(m%i==0&&n%i==0)return i;
    }
    return 1;
}
bool isprime(int a){
    if(a==1||a==0)return false;
    for(int i=2;i*i<=a;i++){
        if(a%i==0)return false;
    }
    return true;
}
int power(int m,int n){
    int x=min(m,n),re=10;
    for(int i=1;i<=x;i++)re*=10;
    return re/10;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t,a,b;
    cin>>c>>t;bool f=true;
    while(t--){
        f=true;
        cin>>a>>b;
        if(isprime(abs(a-b)))cout<<2*abs(a-b)<<endl;
        else{
            for(int i=0;i<=abs(a-b);i++)
                if(!(max(a+i,b+i)%min(a+i,b+i))){
                    cout<<min(a+i,b+i)*(max(a+i,b+i)/min(a+i,b+i))<<endl;
                    f=0;
                    break;
                }
            if(f){
                int lena=0,lenb=0,ja=a,jb=b;
                while(++lena){
                    if(ja%10)break;
                    ja/=10;
                }
                while(++lenb){
                    if(jb%10)break;
                    jb/=10;
                }
                cout<<a*b/(power(lena-1,lenb-1))<<endl;
            }
        }

    }
}
