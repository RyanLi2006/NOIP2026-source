#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
int x[500010],a[500010];
int xianduanshu[2000010];
int xianduanshu2[2000010];
int ccf[500005];

void build_tree(int l,int r,int pos){
    if(l==r) {
        xianduanshu[pos]=xianduanshu2[pos]=a[l];
        return;
    }
    int mid=(l+r)/2;
    build_tree(l,mid,pos*2);
    build_tree(mid+1,r,2*pos+1);
    xianduanshu[pos]=max(xianduanshu[2*pos],xianduanshu[2*pos+1]);
    xianduanshu2[pos]=xianduanshu2[2*pos]+xianduanshu2[2*pos+1];
}

pair<int,int> find_max(int l,int r,int ll,int rr,int pos){
    if(ll<=l&&r<=rr) return {l,xianduanshu[l]};
    int mid=(l+r)/2;
    pair<int,int> ans={0,0};
    if(mid>=ll&&l<=rr&&find_max(l,mid,ll,rr,2*pos)>ans) {
        ans.first=find_max(l,mid,ll,rr,2*pos).first;
        ans.second=find_max(l,mid,ll,rr,2*pos).second;
    }
    if(mid+1<=rr&&r>=ll&&find_max(mid+1,r,ll,rr,2*pos+1)>ans){
        ans.first=find_max(mid+1,r,ll,rr,2*pos+1).first;
        ans.second=find_max(mid+1,r,ll,rr,2*pos+1).second;
    }
    return ans;
}

int find_sum(int l,int r,int ll,int rr,int pos){
    if(ll<=l&&r<=rr) return xianduanshu2[pos];
    int mid=(l+r)/2;
    int ans=0;
    if(mid>=ll&&l<=rr) ans+=find_sum(l,mid,ll,rr,2*pos);
    if(mid+1<=rr&&r>=ll) ans+=find_sum(mid+1,r,ll,rr,2*pos+1);
    return ans;
}

pair<int,int> find_pos(int y){
    int l=1,r=n;
    while(r-l>1){
        int mid=(l+r)/2;
        if(y>x[mid]) r=mid;
        else l=mid;
    }
    if(l==1) r=1;
    else if(r==n) l=n;
    if(x[l]==y) r=l;
    else if(x[r]==y) l=r;
    return {l,r};
}

int binary_search_for_xianduanshu(int ll,int rr,int num,int first_pos,int time_limit){
    int ans;
    while(rr>ll){
        int mid=(ll+rr)/2;
        ans=mid;
        pair<int,int> pp=find_max(1,n,mid+1,rr,1);
        if(pp.second>num+find_sum(1,n,ll,pp.first,1)||abs(x[mid]-first_pos)>time_limit){
            rr=mid-1;
        }
        else{
            num+=find_sum(1,n,ll,mid+1,1);
            ll=mid+1;
        }
    }
    cout<<ll<<" "<<x[ll]<<" "<<a[ll]<<"!!!"<<endl;
    if(abs(x[ll]-first_pos)>time_limit||a[ll]>num) return 114514;
    else return ll;
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        build_tree(1,n,1);
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            pair<int,int> pos=find_pos(y);
            if(c<10){
                    if(y>x[n]) {cout<<b<<" ";continue;}
            
                ccf[0]=0;
                for(int i=1;i<=n;i++){
                    ccf[i]=ccf[i-1]+a[i];
                }
                int i=pos.second;
                while(r>=0&&i<=n){
                    if(b>=a[i]){
                        b+=a[i];
                       // cout<<b<<"!";
                        r--;
                        i++;
                    }
                    else break;
                }
                r-=(i-pos.second);
                i=pos.first;
                while(r>=00&&i>0){
                    if(b>=a[i]){
                        b+=a[i];
                        r--;
                        i--;
                    }
                    else break;
                }
                cout<<b<<" ";
                continue;
            }
            int pd=binary_search_for_xianduanshu(pos.second,n,b,y,r);
            //cout<<pd<<"!!!"<<endl;
            if(pd!=114514){
                b+=find_sum(1,n,pos.second,pd,1);
                r-=2*abs(x[pd]-b);
            }
            if(r>0){
                int pd=binary_search_for_xianduanshu(1,pos.first,b,y,r);
                b+=find_sum(1,n,pd,pos.first,1);
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}

