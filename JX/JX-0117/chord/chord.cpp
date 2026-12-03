#include <bits/stdc++.h>
using namespace std;
long long t[105][3],mi=0,cha=0,add=0;
bool prime(long long a){
    for(int i=2;i<a;i++){
        if(a%i==0){
            return false;
        }
    }
    return true;
}
long long fin(long long k){
    for(long long i=2;i<=k;i++){
        if(k%i==0){
            return i;
        }
    }
}
long long gbs(long long a,long long b){
    for(long long i=a;i<=a*b;i+=1){
        if(i%a==0&&i%b==0){
            return i;
        }
    }
    }
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=0,n=0;
    cin>>c>>n;
    for(int i=1;i<=n;i++){
        cin>>t[i][0]>>t[i][1];
        t[i][2]=min(t[i][0],t[i][1]);
        t[i][1]=max(t[i][0],t[i][1]);
    }
    for(int i=1;i<=n;i++){
        if(t[i][1]==t[i][2]||t[i][1]%t[i][2]==0){
            cout<<t[i][1]<<endl;
            continue;
        }
        if(t[i][1]-t[i][2]==1){
            cout<<t[i][1]*t[i][2]<<endl;
            continue;
        }
        cha=t[i][1]-t[i][2];
        if(prime(cha)){

            t[i][1]+=0-t[i][1]%cha+cha;
            t[i][2]+=0-t[i][1]%cha+cha;
            t[i][1]=(t[i][2]/cha)*t[i][1];
            cout<<t[i][1]<<endl;
        }
        else{
            mi=fin(cha);
            while(true){
                t[i][1]+=1;
                t[i][2]+=1;
                if(t[i][1]%t[i][2]==0){
                    cout<<t[i][1]<<endl;
                    break;
                }
                add=gbs(t[i][1],t[i][2]);
                if(add!=t[i][1]*t[i][2]&&add%cha==0){
                    cout<<add<<endl;
                    break;
                }

            }
        }

    }
    return 0;
}
