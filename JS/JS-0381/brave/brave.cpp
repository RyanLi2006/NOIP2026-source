#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,ans,l,r,a[500010],x[500010],b,y,tim,op,date;
long long hou[500010],qian[500010],he[500010];
struct node{
    long long date,va;
};
stack<node> st;
long long erfen(long long xx,long long yy,long long dst){
    if(xx==yy)return xx;
    int mid=(xx+yy)>>1;
    if(x[mid]<dst)return (erfen(mid+1,yy,dst));
    else return (erfen(xx,mid,dst));
}
long long flag1;
void tiaoyue(long long f,long long ltr1,long long ltr2){
    if(f==1){
        tim-=(x[ltr2]-x[ltr1]);
        b+=(he[ltr2]-he[ltr1]);
        y=x[ltr2];
        date=ltr2;
        r=ltr2+1;
    }
    else{
        tim-=(x[ltr1]-x[ltr2]);
        b+=(he[ltr1-1]-he[ltr2-1]);
        y=x[ltr2];
        date=ltr2;
        l=ltr2-1;
    }
}
void zhandou(long long xx){
    if(tim <abs(x[xx]-y)){
        tim =0;
        return;
    }
    tim-=abs(x[xx]-y);
        if(b<a[xx]){
            op=!op;
            y=x[xx];
            date=xx;
        }
        else{
            y=x[xx];
            date=xx;
            b+=a[xx];
            if(op==1){
                if(tim>=x[hou[xx]-1]-x[date])tiaoyue(op,xx,hou[xx]-1);
                else{
                    flag1=erfen(1,n+1,x[date]+tim);
                    if(x[flag1]-x[date]>tim)flag1--;
                    tiaoyue(op,xx,flag1);
                }
            }
            else{
                if(tim>=x[date]-x[qian[xx]+1])tiaoyue(op,xx,qian[xx]+1);
                else{
                    flag1=erfen(1,n+1,x[date]-tim);
                    tiaoyue(op,xx,flag1);
                }
            }
        }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    for(int zhy=1;zhy<=t;zhy++){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            he[i]=he[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=n;i++){
            while(!st.empty()&&a[i]>st.top().va){
                hou[st.top().date]=i;
                st.pop();
            }
            st.push({i,a[i]});
        }
        while(!st.empty()){
            hou[st.top().date]=n+1;
            st.pop();
        }
        for(int i=n;i>=1;i--){
            while(!st.empty()&&a[i]>st.top().va){
                qian[st.top().date]=i;
                st.pop();
            }
            st.push({i,a[i]});
        }
        while(!st.empty()){
            qian[st.top().date]=0;
            st.pop();
        }
        x[n+1]=1e10;
        x[0]=-1e10;
        for(int i=1;i<=q;i++){
            cin>>b>>y>>tim ;
            r=erfen(1,n+1,y);l=r-1;
            op=1;
            while((op==0&&l>=1)||(op==1&&r<=n)){
                if(op==1)zhandou(r);
                else zhandou(l);
                if(b<a[l]&&b<a[r]||tim<=0)break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
