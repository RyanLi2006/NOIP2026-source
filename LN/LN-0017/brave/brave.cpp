#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
const int MAXN=1e6+7;
int a[MAXN],opp[MAXN];
int s[MAXN];
bool use[MAXN];
int n,q;
// void solve2(){
//     cin>>n>>q;
//     for(int i=1;i<=n;i++){
//         cin>>a[i];
//     }
//     for(int i=1;i<=n;i++){
//         cin>>opp[i];
//     }
//     while(q--){
//         for(int i=1;i<=n;i++){
//             use[i]=0;
//         }
//         int defeat=0;
//         int b,y,r;
//         cin>>b>>y>>r;
//         if(y>opp[n]){
//             cout<<b<<' ';
//             continue;
//         }
//         int pos1=lower_bound(opp+1,opp+1+n,y)-opp;
//         r-=opp[pos1]-y;
//         if(r<0||y>opp[n]){
//             cout<<b<<" ";
//             continue;
//         }
//         int id=pos1;
//         defeat=pos1;
//         while(r>=0&&b>a[defeat]){
//             for(;id<=n&&r>=0;id++){
//                 if(use[id]){
//                     r-=opp[id]-opp[id-1];
//                     continue;
//                 } 
//                 if(b>a[id]){
//                     if(id!=defeat){
//                         r-=opp[id]-opp[id-1];
//                     }
//                     if(r<0) break;
//                     b+=a[id];
//                     use[id]=1;
//                 }
//                 else{
//                     if(id!=defeat){
//                         r-=opp[id]-opp[id-1];
//                         id--;
//                     }
//                     break;
//                 }
//             }
//             if(r<0) break;
//             defeat=id;
//             if(defeat==n+1){
//                 break;
//             }
//             for(;id>=1&&r>=0;id--){
//                 if(id!=defeat) r-=opp[id+1]-opp[id];
//                 if(r<0) break;
//                 if(use[id]){
//                     continue;
//                 } 
//                 if(b>a[id]){
//                     b+=a[id];
//                     use[id]=1;
//                 }
//                 else{
//                     break;
//                 }
//             }
//             defeat=id;
//         }
//         cout<<b<<" ";
//     }
//     cout<<endl;
// }
struct SEG1{
    struct node{
        int l,r,sum;
    }t[MAXN*4];
    int ls(int x){
        return 2*x;
    }
    int rs(int x){
        return 2*x+1;
    }
    void push_up(int x){
        t[x].sum=max(t[ls(x)].sum,t[rs(x)].sum);
    }
    void build(int x,int l,int r){
        t[x].l=l,t[x].r=r;
        if(l==r){
            t[x].sum=a[l]-s[l-1];
            return;
        }
        int mid=(l+r)/2;
        build(ls(x),l,mid);
        build(rs(x),mid+1,r);
        push_up(x);
    }
    int query(int x,int l,int r,int val){
        //cout<<x<<" "<<t[x].l<<" "<<t[x].r<<endl;
        if(t[x].sum<=val){
            return -1;
        }
        if(t[x].l==t[x].r){
            return t[x].l;
        }
        int mid=(t[x].l+t[x].r)/2;
        int sum=-1;
        if(l<=mid) sum=query(ls(x),l,r,val);
        if(r>mid&&sum==-1) sum=query(rs(x),l,r,val);
        return sum;
    }
    void print(int x){
        if(t[x].l==t[x].r){
            cout<<t[x].sum<<" ";
            return;
        }
        print(ls(x));
        print(rs(x));
    }
}seg1;
struct SEG2{
    struct node{
        int l,r,sum;
    }t[MAXN*4];
    int ls(int x){
        return 2*x;
    }
    int rs(int x){
        return 2*x+1;
    }
    void push_up(int x){
        t[x].sum=max(t[ls(x)].sum,t[rs(x)].sum);
    }
    void build(int x,int l,int r){
        t[x].l=l,t[x].r=r;
        if(l==r){
            t[x].sum=a[l]+s[l];
            return;
        }
        int mid=(l+r)/2;
        build(ls(x),l,mid);
        build(rs(x),mid+1,r);
        push_up(x);
    }
    int query(int x,int l,int r,int val){
        //cout<<x<<" "<<t[x].l<<" "<<t[x].r<<endl;
        if(t[x].sum<=val){
            return -1;
        }
        if(t[x].l==t[x].r){
            return t[x].l;
        }
        int mid=(t[x].l+t[x].r)/2;
        int sum=-1;
        if(r>mid) sum=query(rs(x),l,r,val);
        if(l<=mid&&sum==-1) sum=query(ls(x),l,r,val);
        return sum;
    }
    void print(int x){
        if(t[x].l==t[x].r){
            cout<<t[x].sum<<" ";
            return;
        }
        print(ls(x));
        print(rs(x));
    }
}seg2;
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    a[n+1]=1e17;
    for(int i=1;i<=n;i++){
        cin>>opp[i];
    }
    seg1.build(1,1,n);
    seg2.build(1,1,n);
    //seg2.print(1);
    int defeat=0;
    while(q--){
        for(int i=1;i<=n;i++){
            use[i]=0;
        }
        defeat=0;
        int b,y,r;
        cin>>b>>y>>r;
        if(y>opp[n]){
            cout<<b<<' ';
            continue;
        }
        int pos1=lower_bound(opp+1,opp+1+n,y)-opp;
        r-=opp[pos1]-y;
        int temp1=pos1,temp2=pos1-1;
        while(r>=0&&b>a[defeat]){
            if(r<0){
                //cout<<"aaa";
                break;
            }
            int pos2=upper_bound(opp+1,opp+1+n,opp[pos1]+r)-opp;
            pos2--;
            defeat=seg1.query(1,pos1,pos2,b-s[temp1-1]);
            if(defeat==-1){
                //cout<<"bbb";
                b+=max(0ll,s[pos2]-s[temp1-1]);
                break;
            }
            b+=s[defeat-1]-s[temp1-1];
            temp1=defeat;
            r-=2*(opp[defeat]-opp[pos1]);
            if(r<0||y<opp[1]){
                //cout<<"ccc";
                break;
            }
            int pos3=lower_bound(opp+1,opp+1+n,opp[pos1]-r)-opp;
            int df2=seg2.query(1,pos3,pos1-1,s[temp2]+b);
            if(df2==-1){
                //cout<<"ddd";
                b+=max(0ll,s[temp2]-s[pos3-1]);
                break;
            }
            //cout<<defeat<<" "<<df2<<endl;
            r-=2*(opp[pos1]-s[df2]);
            b+=s[temp2]-s[df2];
            temp2=df2;
        }
        cout<<b<<" ";
    }
    cout<<endl;
}
int c,t;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}