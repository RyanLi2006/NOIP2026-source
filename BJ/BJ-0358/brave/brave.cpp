#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long a=0,b=0;
    cin>>a>>b;
    for(long long i=0;i!=b;i++){
        long long c=0,d=0;
        long long monster[100005][4]={};
        cin>>c>>d;
        for(long long n=0;n!=c;n++){
            cin>>monster[n][0];
        }
        for(long long n=0;n!=c;n++){
            cin>>monster[n][1];
        }
        monster[c][1]=1e40;monster[c][2]=c-1;monster[c][3]=c;
        for(long long n=0;n!=c;n++){
            monster[n][2]=n-1;
            monster[n][3]=n+1;
        }
        for(long long n=0;n!=d;n++){
            long long pos=0,v=0,t=0,dire=1;
            cin>>v>>pos>>t;
            long long l=0,r=c+1;
            while(r>l){
                if(monster[(r+l)/2][1]<pos)l=(r+l)/2+1;
                else r=(r+l)/2;

            }
            t-=(monster[l][1]-pos);
            pos=l;
            if(t>=0){
                if(monster[l][0]>v)dire=-1;
                else{
                    v+=monster[l][0];
                    monster[monster[l][2]][3]=monster[l][3];
                    monster[monster[l][3]][2]=monster[l][2];
                }
            }
            while(t>=0){
                long long n_s=0;
                if(dire==1)n_s=monster[pos][3];
                else n_s=monster[pos][2];
                if(n_s==c||n_s==-1||abs(monster[pos][1]-monster[n_s][1])>t)break;
                if(monster[n_s][0]>v)dire=-1;
                else{
                    v+=monster[n_s][0];
                    monster[monster[n_s][2]][3]=monster[n_s][3];
                    monster[monster[n_s][3]][2]=monster[n_s][2];
                }
                t-=abs(monster[pos][1]-monster[n_s][1]);
                pos=n_s;
            }
            cout<<v<<' ';
        }
        cout<<endl;
    }
    return 0;
}
