#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int maxn=5e5+3;
int c,t,n,m,a[maxn],x[maxn],ans[maxn],qz[maxn],cf[maxn],qmx[maxn],jie[maxn];
struct qu{
    int b,y,r,id;
}q[maxn];
signed main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("brave.in","r",stdin);
   freopen("brave.out","w",stdout);
    //int num;cin>>num;
    //string s="brave"+to_string(num)+".in";
    //freopen(s.c_str(),"r",stdin);
    //string s1="brave"+to_string(num)+".out";
    //freopen(s1.c_str(),"w",stdout);
    cin>>c>>t;//c=ceil(num*7/3.0);
    //c=11;


    if(c<=9||(13<=c&&c<=14)||c>17){
        while(t--){
            bool flag=0;
            cin>>n>>m;
            for(int i=1;i<=n;i++)cin>>a[i],qz[i]=qz[i-1]+a[i];
            for(int i=1;i<=n;i++)cin>>x[i];
            for(int i=1;i<=m;i++)cin>>q[i].b>>q[i].y>>q[i].r;
            map<int,int>mp;
            for(int i=1;i<=n;i++)mp[x[i]]=i;
            for(int i=1;i<=m;i++){
                auto it=mp.lower_bound(q[i].y);
                if(it==mp.end()){
                    ans[i]=q[i].b;
                    continue;
                }
                if(it==mp.begin()){
                    ans[i]=q[i].b;int dq=q[i].y;
                    for(int j=1;j<=n;j++){
                          ///  cout<<i<<"..."<<ans[i]<<"  ";
                        q[i].r-=x[j]-dq;dq=x[j];
                        if(ans[i]<a[j]||q[i].r<0)break;
                        ans[i]+=a[j];//cout<<i<<"***"<<ans[i]<<"  ";
                    }
                    continue;
                }
                ans[i]=q[i].b;
                int r=(*it).second,l=(*prev(it)).second,dir=1,dq=q[i].y;
                while(q[i].r>=0){
                    if(a[l]>ans[i]&&a[r]>ans[i])break;
                    if((dir==1&&r>n)||(dir==0&&l<1))break;
                    if(dir==1){
                        q[i].r-=x[r]-dq;dq=x[r];
                        if(q[i].r<0)break;
                        if(ans[i]<a[r])dir=0;
                        else ans[i]+=a[r],r++;
                    }
                    else{
                        q[i].r-=dq-x[l];dq=x[l];
                        if(q[i].r<0)break;
                        if(ans[i]<a[l])dir=1;
                        else ans[i]+=a[l],l--;
                    }
                }
            }
            for(int i=1;i<=m;i++)cout<<ans[i]<<' ';cout<<'\n';
        }
        return 0;
    }/////////////////////*/
    if(c<=12&&10<=c){
        while(t--){
            bool flag=0;
            cin>>n>>m;
            for(int i=1;i<=n;i++)cin>>a[i],qz[i]=qz[i-1]+a[i];
            for(int i=1;i<=n;i++)cin>>x[i];
            for(int i=1;i<=m;i++)cin>>q[i].b>>q[i].y>>q[i].r;
            map<int,int>mp;
            for(int i=1;i<=n;i++)mp[x[i]]=i;
            for(int i=1;i<=m;i++){

                auto it=mp.lower_bound(q[i].y);
                if(it==mp.end()){
                    ans[i]=q[i].b;
                    continue;
                }
                if(it==mp.begin()){//cout<<"******************************************";
                    ans[i]=q[i].b;int dq=q[i].y;
                    for(int i=1;i<=n;i++){
                       q[i].r-=x[i]-dq;dq=x[i];
                            if(ans[i]<a[i]||q[i].r<0)break;
                        if(ans[i]>=30){
                            ans[i]=q[i].b;
                            int l=1,r=n,mid,anss;
                            while(l<=r){
                                mid=l+r>>1;
                                if(x[mid]<=q[i].y+q[i].r)l=mid+1,anss=mid;
                                else r=mid-1;
                            }
                            ans[i]+=qz[anss];
                            break;
                        }
                        ans[i]+=a[i];//ans[i]=222222222222222222;
                    }
                    continue;
                }
                ans[i]=q[i].b;
                int r=(*it).second,l=(*prev(it)).second,dir=1,dq=q[i].y;
                while(q[i].r>=0){
                    if(a[l]>ans[i]&&a[r]>ans[i])break;
                    if((dir==1&&r>n)||(dir==0&&l<1))break;
                    if(ans[i]>=30){
                        if(dir==1){int ll=r;
                            int rr=n,mid,anss,startt=r;
                            while(ll<=rr){
                                mid=ll+rr>>1;
                                if(x[mid]-dq<=q[i].r)ll=mid+1,anss=mid;
                                else rr=mid-1;
                            }
                            ans[i]+=qz[anss]-qz[startt-1];
                        }
                        else{int rr=l;
                            int ll=1,mid,anss,endd=l;
                            while(ll<=rr){
                                mid=ll+rr>>1;
                                if(dq-x[mid]<=q[i].r)rr=mid-1,anss=mid;
                                else ll=mid+1;
                            }
                            ans[i]+=qz[endd]-qz[anss-1];
                        }
                        break;
                    }
                    if(dir==1){
                        q[i].r-=x[r]-dq;dq=x[r];
                        if(q[i].r<0)break;
                        if(ans[i]<a[r])dir=0;
                        else ans[i]+=a[r],r++;
                    }
                    else{
                        q[i].r-=dq-x[l];dq=x[l];
                        if(q[i].r<0)break;
                        if(ans[i]<a[l])dir=1;
                        else ans[i]+=a[l],l--;
                    }
                }
            }
            for(int i=1;i<=m;i++)cout<<ans[i]<<' ';cout<<'\n';
        }
        return 0;
    }
    if(15<=c&&c<=17){
        while(t--){
            bool flag=0;qz[0]=0;
            cin>>n>>m;
            for(int i=1;i<=n;i++)cin>>a[i],qz[i]=qz[i-1]+a[i];
            for(int i=1;i<=n;i++)cin>>x[i];
            for(int i=1;i<=m;i++)cin>>q[i].b>>q[i].y>>q[i].r,q[i].id=i;
            sort(q+1,q+m+1,[](const qu& a,const qu& b){
                return a.b<b.b;
            });
            int last=1,llast=0;
            for(int i=1;i<=m;i++){
                for(int j=last;j<=n;j++){
                    if(q[i].b+qz[j-1]<a[j]){flag=0;break;}
                    llast=last=j;
                }
                jie[i]=llast;
            }
            //for(int i=1;i<=m;i++)cout<<jie[i];
            for(int i=1;i<=m;i++){
                int ok=upper_bound(x+1,x+n+1,q[i].r+q[i].y)-x-1;
                ans[q[i].id]=qz[min(jie[i],ok)]+q[i].b;
            }
            for(int i=1;i<=m;i++)cout<<ans[i]<<" ";cout<<"\n";
        }
    }
    return 0;
}
