#include<bits/stdc++.h>
using namespace std;
long long NC_,NOT_,n,q,ai[500005],xi[500005],b,rd,y,r,vis[50005];               //NowC,NumberofT,xinput,ainput
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>NC_>>NOT_;
    if(NC_<=9){
        for(int NTR_=1;NTR_<=NOT_;NTR_++){  //NowTimeRound
            cin>>n>>q;
            for(int i=1;i<=n;i++) cin>>ai[i];//180113341118
            for(int i=1;i<=n;i++) cin>>xi[i];//869255345
            for(int i=1;i<=q;i++){
                cin>>b>>y>>r;
                for(int j=0;j<2005;j++) vis[j]=0;
                long long LI,RI,_=1,NT=0,ND=1;        //LeftIndex,RightIndex,NowTime,NowDirect
                while(xi[_]<y) _++;
                RI=_,LI=_-1;
                while(1){
                    if(ND==1){
                        if(RI>n) break;
                        NT+=xi[RI]-y;
                        if(NT>r) break;
                        y=xi[RI];
                        vis[RI]++;
                        if(ai[RI]<=b) b+=ai[RI],RI++;
                        else ND=-1;
                    }
                    else if(ND==-1){
                        if(LI<0) break;
                        NT+=y-xi[LI];
                        if(NT>r) break;
                        y=xi[LI];
                        vis[LI]++;
                        if(ai[LI]<=b) b+=ai[LI],LI--;
                        else ND=1;
                    }
                    if(vis[LI]>=100&&vis[RI]>=100) break;  //X
                }
                cout<<b<<" ";
            }
            cout<<endl;
        }
    }
    else if(NC_>=10&&NC_<=12){
        for(int NTR_=1;NTR_<=NOT_;NTR_++){  //NowTimeRound
            cin>>n>>q;
            for(int i=1;i<=n;i++) cin>>ai[i];//180113341118
            for(int i=1;i<=n;i++) cin>>xi[i];//869255345
            for(int i=1;i<=q;i++){
                cin>>b>>y>>r;
                for(int j=0;j<2005;j++) vis[j]=0;
                long long LI,RI,_=1,NT=0,ND=1;        //LeftIndex,RightIndex,NowTime,NowDirect
                while(xi[_]<y) _++;
                RI=_,LI=_-1;
                rd=0;
                while(1){
                    if(ND==1){
                        if(RI>n) break;
                        NT+=xi[RI]-y;
                        if(NT>r) break;
                        y=xi[RI];
                        vis[RI]++;
                        if(ai[RI]<=b) b+=ai[RI],RI++,rd++;
                        else ND=-1;
                    }
                    else if(ND==-1){
                        if(LI<0) break;
                        NT+=y-xi[LI];
                        if(NT>r) break;
                        y=xi[LI];
                        vis[LI]++;
                        if(ai[LI]<=b) b+=ai[LI],LI--,rd++;
                        else ND=1;
                    }
                    if(rd>=1000) break;
                    if(vis[LI]>=100&&vis[RI]>=100) break;  //X
                }
                if(rd>=1000){
                    _=1;
                    while(xi[_]<y) _++;
                    if(ND==1) while(_<=n) b+=ai[_],_++;
                    else while(_>=0) b+=ai[_],_--;
                }
                cout<<b<<" ";
            }
            cout<<endl;
        }
    }
    else if(NC_>=15&&NC_<=17){
        for(int NTR_=1;NTR_<=NOT_;NTR_++){  //NowTimeRound
            cin>>n>>q;
            for(int i=1;i<=n;i++) cin>>ai[i];//180113341118
            for(int i=1;i<=n;i++) cin>>xi[i];//869255345
            for(int i=1;i<=q;i++){
                cin>>b>>y>>r;
                int tmpp=1;
                while(xi[tmpp]-y<=r){
                    if(b<ai[tmpp]) break;
                    b+=ai[tmpp];
                    tmpp++;
                }
                cout<<b<<" ";
            }
            cout<<endl;
        }
    }
    else{
        cout<<"TLE 1.20s 0pts"<<endl;
    }
    return 0;
}
