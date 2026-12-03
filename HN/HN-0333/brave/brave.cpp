#include<bits/stdc++.h>
using namespace std;
const int N=1e6+6;
int c,t,n,q,b,y,r,anso;
int leftt=INT_MAX,rightt=INT_MIN;
int losee=0,timee=0;
int mowu1[N],mowu2[N],aa[N];
void braveman(int b,int y,int r){
    anso=b;
    if(r>rightt||r<leftt){
        return;
    }
    if(losee==2) return;
    if(y>=0){
        t=0;
        while(mowu1[y+t]>0){
            if(r-t==0&&mowu1[y+t]==0){
                return;
            }
            else if(r-t==0&&mowu1[y+t]!=0){
                if(b>mowu1[y+t]){
                    b+=mowu1[y+t];
                }
                else return;
            }
            t++;
        }
        if(losee==0)
        {
            if(mowu1[y+t]>=b) braveman(b+=mowu1[y+t],y-t,r-t);
            else{
                losee=1;
                braveman(b,y-t,r-t);
            }
        }
        else if(losee==1)
        {
            if(mowu1[y+t]>=b){
                losee=0;
                mowu1[y+t]=0;
                braveman(b+=mowu1[y+t],y-t,r-t);
            }
            else{
                losee=2;
                braveman(b,y-t,r-t);
            }
        }
    }
    else{
        t=0;
        while(mowu2[y+t]>0){
            if(r-t==0&&mowu2[y+t]==0){
                return;
            }
            else if(r-t==0&&mowu2[y+t]!=0){
                if(b>mowu2[y+t]) b+=mowu2[y+t];
                else return;
            }
            t++;
        }
        if(losee==0)
        {
            if(mowu2[y+t]>=b) braveman(b+=mowu2[y+t],y-t,r-t);
            else{
                losee=1;
                braveman(b,y-t,r-t);
            }
        }
        else if(losee==1)
        {
            if(mowu2[y+t]>=b){
                losee=0;
                mowu2[y+t]=0;
                braveman(b+=mowu2[y+t],y-t,r-t);
            }
            else{
                losee=2;
                braveman(b,y-t,r-t);
            }
        }
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int k=0;k<t;k++){
        cin>>n>>q;
        for(int i=0;i<0;i++){
            cin>>aa[i];
        }
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            if(x>=0) mowu1[x]==aa[i];
            else mowu2[-x]==aa[i];
            leftt=min(x,leftt);
            rightt=max(x,rightt);
        }
        for(int i=0;i<q;i++){
            cin>>b>>y>>r;
            braveman(b,y,r);
            cout<<anso<<endl;
        }
    }
    return 0;
}
