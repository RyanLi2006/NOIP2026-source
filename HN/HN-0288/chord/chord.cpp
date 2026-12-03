#include<bits/stdc++.h>
using namespace std;
vector<int> v;
long long f(long long xa,long long ya){
    long long z=xa*ya,mIn=xa*ya;
    if(xa%ya==0||ya%xa==0){
        z=max(xa,ya);
    }else{
        int inT=0;
        while(inT==0){
            xa++;
            ya++;
            if(xa==mIn||ya==mIn){
                inT=1;
            }
            long long xb=xa,yb=ya,zz=1;
            for(int i=0;i<v.size();i++){
                while(xb%v[i]==0&&yb%v[i]==0){
                    zz=zz*v[i];
                    xb=xb/v[i];
                    yb=yb/v[i];
                }
            }
            zz=zz*xb*yb;
            z=min(z,zz);
            if(xa%ya==0||ya%xa==0){
                inT=1;
            }
        }
    }
    return z;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    v.push_back(2);
    for(int i=3;i<=10000;i++){
        bool ol=false;
        for(int j=0;j<v.size();j++){
            if(i%v[j]==0){
                ol=true;
                break;
            }
        }
        if(ol==false){
            v.push_back(i);
        }
    }
    for(int i=1;i<=t;i++){
        long long a,b;
        cin>>a>>b;
        if(a-b==1||b-a==1){
            cout<<a*b;
            if(i!=t){
                cout<<endl;
            }
        }else{
            if(a==b){
                cout<<a;
                if(i!=t){
                    cout<<endl;
                }
            }else{
                cout<<f(a,b);
                if(i!=t){
                    cout<<endl;
                }
            }
        }
    }
    return 0;
}