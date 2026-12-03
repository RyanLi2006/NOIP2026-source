#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+10;
long long b,y,r,vv;
struct node{
    long long a,x,v;
}mm[maxn],nn[maxn];
long long n,q,c,t;
bool cmp(node q,node w){
    return q.x<w.x;
    }
int main(){
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
cin>>c>>t;
while(t--){
    cin>>n>>q;
    memset(mm,0,sizeof(mm));
    for(int i=0;i<n;i++){
        cin>>mm[i].a;
    }
    for(int i=0;i<n;i++){
        cin>>mm[i].x;
    }
    long long qq=q;
    while(q--){
        cin>>b>>y>>r;
        int is=1;
        for(int i=0;i<=n+qq;i++){
            if(mm[i].v==1)mm[i].v=0;
            if(mm[i].v==3)mm[i].v=2;
        }
        mm[n].x=y;
        mm[n].v=3;
        sort(mm,mm+n+qq,cmp);
        long long k,nowi;
       /*for(int i=0;i<n+qq;i++){
                cout<<"mm"<<qq-q<<endl;
            cout<<mm[i].a<<" "<<mm[i].x<<" "<<mm[i].v<<endl;
        }*/
        for(int i=0;i<=n+qq;i++){
            if(mm[i].v==3){nowi=i;break;}
        }
        //cout<<nowi<<endl;
        is=1;
        while(r>=0){
                if((nowi>=(n+qq-1))&&is){break;}
                if(nowi==0&&!is){break;}
                if(is){
                if(mm[nowi+1].x-mm[nowi].x>r){break;}
               r-=mm[nowi+1].x-mm[nowi].x;nowi++;
               if(mm[nowi].v==1||mm[nowi].v==2){
                continue;
               }
               if(mm[nowi].a<=b){
                b+=mm[nowi].a;mm[nowi].v=1;
               }
               else{
                is=0;
               }
            }
            else{
                if(mm[nowi].x-mm[nowi-1].x>r){break;}
               r-=mm[nowi].x-mm[nowi-1].x;nowi--;
               if(mm[nowi].v==1||mm[nowi].v==2){
                continue;
               }
               if(mm[nowi].a<=b){
                b+=mm[nowi].a;mm[nowi].v=1;
               }
               else{
                is=1;
               }
            }

        }cout<<b<<" ";

    }cout<<endl;
}
    return 0;
}
