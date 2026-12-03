#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[500005],x[500005];
long long suml[500005],sumr[500005];
long long stl[20][500005],str[20][500005];
long long Query(long long st[20][500005],int l,int r){
    int k=__lg(r-l+1);
    return max(st[k][l],st[k][r-(1<<k)+1]);
}
int Findr(int pos,long long base){
    // for(int i=pos;i<=n;i++){
    //     if(Query(stl,pos,i)>base-suml[pos-1]){
    //         return i;
    //     }
    // }
    int l=pos,r=n,mid,ans=n+1;
    while(l<=r){
        mid=l+r>>1;
        if(Query(stl,pos,mid)>base-suml[pos-1]){
            ans=mid;
            r=mid-1;
        }
        else{
            l=mid+1;
        }
    }
    return ans;
}
int Findl(int pos,long long base){
    // for(int i=pos;i>=1;i--){
    //     if(a[i]-sumr[i+1]>base-sumr[pos+1]){
    //         return i;
    //     }
    // }
    int l=1,r=pos,mid,ans=0;
    while(l<=r){
        mid=l+r>>1;
        if(Query(str,mid,pos)>base-sumr[pos+1]){
            ans=mid;
            l=mid+1;
        }
        else{
            r=mid-1;
        }
    }
    return ans;
}
long long Solve(int now,long long base,long long tim,int l,int r,bool dir,bool err){
    // printf("Debug:Solve(%d,%lld,%lld,%d,%d,%d,%d)\n",now,base,tim,l,r,dir,err);
    if(dir){
        int p=Findr(r,base);
        // printf("R:%d\n",p);
        if(err&&p==r) return base;
        if(tim>=x[p]-now&&p!=n+1){
            return Solve(x[p],base+suml[p-1]-suml[r-1],tim-(x[p]-now),l,p,dir^1,p==r);
        }
        else{
            int tar=upper_bound(x+1,x+n+1,now+tim)-x-1;
            return base+max(0ll,suml[tar]-suml[r-1]);
        }
    }
    else{
        int p=Findl(l,base);
        // printf("L:%d\n",p);
        if(err&&p==l) return base;
        if(tim>=now-x[p]&&p!=0){
            return Solve(x[p],base+sumr[p+1]-sumr[l+1],tim-(now-x[p]),p,r,dir^1,p==l);
        }
        else{
            int tar=lower_bound(x+1,x+n+1,now-tim)-x;
            return base+max(0ll,sumr[tar]-sumr[l+1]);
        }
    }
}
void Work(){
    cin>>n>>q;
    suml[0]=sumr[n+1]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        suml[i]=a[i]+suml[i-1];
        for(int j=0;j<20;j++){
            stl[j][i]=str[j][i]=0;
        }
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int i=n;i>=1;i--){
        sumr[i]=a[i]+sumr[i+1];
        stl[0][i]=a[i]-suml[i-1];
        str[0][i]=a[i]-sumr[i+1];
    }
    for(int j=1;j<20;j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            stl[j][i]=max(stl[j-1][i],stl[j-1][i+(1<<j-1)]);
            str[j][i]=max(str[j-1][i],str[j-1][i+(1<<j-1)]);
        }
    }
    while(q--){
        int st,base;
        long long tim;
        cin>>base>>st>>tim;
        int p=upper_bound(x+1,x+n+1,st)-x;
        cout<<Solve(st,base,tim,p-1,p,1,0)<<' ';
    }
    cout<<'\n';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        Work();
    }
    return 0;
}
/*
0 1
6 1
30 8 30 2 1 1
-6 -4 -2 0 2 4
21 -5 1000

30 60 60 29 64 65

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000

*/