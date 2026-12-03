#include<bits/stdc++.h>
using namespace std;
int c,t;
bool zs(long long k){
    if(k==0){
        return false;
    }
    if(k==2||k==1){
        return true;
    }
    for(int i=2;i<=sqrt(k);i++){
        if(k%i==0){
            return false;
        }
    }
    return true;
}
long long getnu(long long a,long long b){
    long long maxx=abs(a-b);
    long long mini=min(a,b);
    for(int i=1;;i++){
        if(maxx-mini*i<0){
            return i-1;
        }
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(abs(a-b)==1){
            cout<<a*b<<endl;
        }else if(zs(abs(a-b))){
            if(a%abs(a-b)==0&&b%abs(a-b)==0){
            cout<<a*b/abs(a-b)<<endl;
            }else{
            cout<<2*abs(a-b)<<endl;
            }
        }else if(a==b){
            cout<<a<<endl;
        }else if(a==1||b==1){
            cout<<a*b<<endl;
        }else if(a%b==0||b%a==0){
			cout<<max(a,b)<<endl;
        }else{
            int k;
            if(a<b);
            swap(a,b);
            for(int i=1;;i++){
                if((a+i)%(b+i)==0){
                    k=i;
                    break;
                }
            }
            cout<<k+max(a,b)<<endl;
        }
    }
    return 0;
}
