#include <bits/stdc++.h>
using namespace std;
int brave(long long int b,long long int y,long long int r,long long int b_[],long long int y_[],long long int n){
    int face=1,nex=-1;
    bool win=true;
    for(long long int i=0;i<n;i++){
        if(y<y_[i]){
            nex=i;
            break;//position
        }
    }
    if(nex==-1){return b;}
    while(r>0){
        if(r-(y_[nex]-y)*face>=0){
            if(nex<0||nex>n-1){return b;}
            r-=(y_[nex]-y)*face;//time
            if(b>=b_[nex]){
                b+=b_[nex];//attack
                b_[nex]=0;//clear
                y=y_[nex];//go
                nex+=face;//change
                win=true;
            }else{
                face*=-1;//turn
                y=y_[nex];//go
                nex+=face;//change
                if(win==false){
                    return b;
                }else{win=false;}
            }
        }else{
            return b;
        }
    }
    return b;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long int c,t;
    cin >> c >> t;
    for(int k=0;k<t;k++){
        long long int n,q;
        cin >> n >> q;
        long long int b_[n]={0};
        long long int b2_[n]={0};
        for(long long int i=0;i<n;i++){
            cin >> b_[i];
            b2_[i]=b_[i];
        }
        long long int y_[n]={0};
        for(long long int i=0;i<n;i++){
            cin >> y_[i];
        }
        for(long long int i=0;i<q;i++){
            long long int b,y,r;
            cin >> b >> y >> r;
            for(int j=0;j<n;j++){
                b_[j]=b2_[j];
            }
            cout << brave(b,y,r,b_,y_,n) << " ";
        }
        cout << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
