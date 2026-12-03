#include<bits/stdc++.h>
using namespace std;
bool cmp(long long xx,long long yy){
    return xx<yy;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    while(t--){
        long long aa,bb,mmm[10000]={},mm=1;
        int pan=0;
        cin>>aa>>bb;
        long long a=max(aa,bb),b=min(aa,bb);
        long long k=-1;
        if(a==b){
            cout<<a<<endl;
            continue;
        }else{
            k=a-b;
        }
        if(k==1){
            cout<<a*b<<endl;
            continue;
        }else if(a%b==0){
            cout<<a<<endl;
            continue;
        }else if(k>b){
            for(long long i=2;i<=sqrt(k);i++){
                if(k%i==0){
                    pan=1;
                    break;
                }
            }
            if(pan==0){
                cout<<a+k-b<<endl;
            }else{
                for(int i=1;i<=sqrt(k);i++){
                    if(k%i==0){
                        mmm[mm]=i,mmm[mm+1]=k/i;
                        mm+=2;
                    }
                }
                mm--;
                sort(mmm+1,mmm+mm+1,cmp);
                int ans=1,ji=1;
                while(ans){
                    if(mmm[ji]>=b){
                        cout<<a+mmm[ji]-b<<endl;
                        ans=0;
                    }else{
                        ji++;
                    }
                }
            }
            continue;
        }else if(k<b){
            long long p=0;
            while(p*k<b){
                p++;
            }
            cout<<((a+p*k-b)/k)*(p*k)<<endl;
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}

