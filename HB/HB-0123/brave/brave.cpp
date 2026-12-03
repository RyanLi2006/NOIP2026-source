#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,n,m;
ll enemy[500086],lct[5000086];
ll sum[500086];
ll query(ll x,bool d){
    ll lf=1,rt=n,mid=(lf+rt)/2,res;
    if(d) res=n+1;
    else res=0;
    while(lf<=rt){
        if(d){
            if(lct[mid]>=x){
                rt=mid-1;
                res=mid;
            }
            else lf=mid+1;
        }
        else{
            if(lct[mid]<=x){
                lf=mid+1;
                res=mid;
            }
            else rt=mid-1;
        }
        mid=(lf+rt)/2;
    }
    return res;
}
ll query2(ll hp,ll st,bool d,ll tim,ll nw,bool flag){
    if(abs(lct[st]-nw)>tim or enemy[st]>hp) return -1;
    ll lf,rt,res,mid;
    if(d){
        lf=st,rt=n;
        res=n+1;
        
    }
    else{
        lf=1;rt=st;
        res=0;
    }
    mid=(lf+rt)/2;
    while(lf<=rt){
        if(d){
            if(hp>=sum[mid]-sum[st-1] and abs(lct[mid]-nw)<=tim){
                res=mid;
                lf=mid+1;
            }
            else{
                rt=mid-1;
            }
        }
        else{
            if(hp>=sum[mid]-sum[st-1] and abs(lct[mid]-nw)<=tim){
                res=mid;
                rt=mid-1;
            }
            else{
                lf=mid+1;
            }
        }
        mid=(lf+rt)/2;
    }
    if(flag){
        ll res2,res3=res;
        if(d){
            res2=query2(hp+sum[res3]-sum[st-1],res,d,tim-abs(lct[res]-nw),lct[res],false);
            while(res2!=-1 and res2!=res and res<=n){
                res=res2;
                res2=query2(hp+sum[res3]-sum[st-1],res,d,tim-abs(lct[res2]-nw),lct[res2],false);
            }
        }
        else{ 
            res2=query2(hp+sum[st]-sum[res3],res,d,tim-abs(lct[res]-nw),lct[res],false);
            while(res2!=-1 and res2!=res and res>=1){
                res=res2;
                res2=query2(hp+sum[st]-sum[res3],res,d,tim-abs(lct[res2]-nw),lct[res2],false);
            }
        }
    }
    return res;
}
int main(){
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        sum[0]=0;
        for (int i=1;i<=n;i++){
            cin>>enemy[i];
            sum[i]=sum[i-1]+enemy[i];
        }
        for (int i=1;i<=n;i++){
            cin>>lct[i];
        }
        while(m--){
            ll hp,st,tim,lf,rt,cnt;
            cin>>hp>>st>>tim;
            lf=query(st,0);rt=query(st,1);
            bool towards=true;
            while(tim){
                if((hp<enemy[lf] or abs(lct[max(lf,1ll)]-st)>tim) and (hp<enemy[rt] or abs(lct[min(rt,n)]-st)>tim)) break;
                if(towards){
                    if(rt==n+1){
                        break;
                    }
                    cnt=query2(hp,rt,1,tim,st,1);
                    if(cnt==n+1){
                        hp+=sum[n]-sum[rt-1];
                        
                        break;
                    }
                    else if(cnt==-1){
                        if(abs(lct[rt]-st)>tim){
                            break;
                        }
                        else{
                            tim-=abs(lct[rt]-st);
                            st=lct[rt];
                            towards=!towards;
                            continue;
                        }
                    }
                    hp+=sum[cnt-1]-sum[rt-1];
                    rt=cnt;
                    tim-=abs(lct[cnt]-st);
                    st=lct[cnt];
                    if(enemy[cnt]<=hp){
                        hp+=enemy[cnt];
                        tim=0;
                    }
                    else towards=!towards;
                }
                else{
                    if(lf==0){
                        break;
                    }
                    cnt=query2(hp,lf,0,tim,st,1);
                    if(cnt==0){
                        hp+=sum[lf];
                        break;
                    }
                    else if(cnt==-1){
                        if(abs(lct[lf]-st)>tim){
                            break;
                        }
                        else{
                            tim-=abs(lct[lf]-st);
                            st=lct[lf];
                            towards=!towards;
                            continue;
                        }
                    }
                    hp+=sum[lf]-sum[cnt];
                    lf=cnt;
                    tim-=abs(lct[cnt]-st);
                    st=lct[cnt];
                    if(enemy[cnt]<=hp){
                        hp+=enemy[cnt];
                        tim=0;
                    }
                    else towards=!towards;
                }
            }
            cout<<hp<<" ";
        }
        cout<<endl;
    }
    return 0;
}