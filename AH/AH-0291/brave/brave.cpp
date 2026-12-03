#include<iostream>
#include<cstdio>
using namespace std;
inline int lowbit(int num){
    return num&-num;
}
long long atk[500010],l_sum[500010],r_sum[500010];
int n,q,id1[500010],id2[500010];
int l_1[2000010],r_1[2000010],l_2[2000010],r_2[2000010];
long long maxn_1[2000010],maxn_2[2000010];
void pushup_1(int id){
    maxn_1[id]=max(maxn_1[id*2],maxn_1[id*2+1]);
}
void build_1(int id,int l,int r){
    l_1[id]=l;
    r_1[id]=r;
    if(!id1[r]){
        id1[r]=id;
    }
    if(l!=r){
        int mid=(l+r)>>1;
        build_1(id*2,l,mid);
        build_1(id*2+1,mid+1,r);
        pushup_1(id);
    }
    else{
        maxn_1[id]=atk[l]+l_sum[l];
    }
}
void pushup_2(int id){
    maxn_2[id]=max(maxn_2[id*2],maxn_2[id*2+1]);
}
void build_2(int id,int l,int r){
    l_2[id]=l;
    r_2[id]=r;
    if(!id2[l]){
        id2[l]=id;
    }
    if(l!=r){
        int mid=(l+r)>>1;
        build_2(id*2,l,mid);
        build_2(id*2+1,mid+1,r);
        pushup_2(id);
    }
    else{
        maxn_2[id]=atk[l]+r_sum[l];
    }
}
long long x[500010];
int find_1(int pos,long long num){
    while(pos>=1){
        if(maxn_1[id1[pos]]>num){
            int id=id1[pos];
            while(l_1[id]!=r_1[id]){
                id=id*2+1;
                if(maxn_1[id]<=num){
                    id--;
                }
            }
            return r_1[id];
        }
        else{
            pos=l_1[id1[pos]]-1;
        }
    }
    return pos;
}
int find_2(int pos,long long num){
    while(pos<=n){
        if(maxn_2[id2[pos]]>num){
            int id=id2[pos];
            while(l_2[id]!=r_2[id]){
                id=id*2;
                if(maxn_2[id]<=num){
                    id++;
                }
            }
            return l_2[id];
        }
        else{
            pos=r_2[id2[pos]]+1;
        }
    }
    return pos;
}
void solve(){
    scanf("%d %d",&n,&q);
    for(int i=1;i<=n;i++){
        scanf("%lld",&atk[i]);
        id1[i]=id2[i]=0;
    }
    l_sum[0]=0;
    for(int i=1;i<=n;i++){
        l_sum[i]=l_sum[i-1]+atk[i];
    }
    r_sum[n+1]=0;
    for(int i=n;i>=1;i--){
        r_sum[i]=r_sum[i+1]+atk[i];
    }
    build_1(1,1,n);
    build_2(1,1,n);
    for(int i=1;i<=n;i++){
        scanf("%lld",&x[i]);
    }
    while(q--){
        long long val,pos,len;
        scanf("%lld %lld %lld",&val,&pos,&len);
        int l=1,r=n+1;
        while(l<r){
            int mid=(l+r)>>1;
            if(x[mid]>=pos){
                r=mid;
            }
            else{
                l=mid+1;
            }
        }
        int pre_l=l,pre_r=l-1;
        int tot=0;
        bool dlt=true;
        while(true){
            int lst_l=pre_l,lst_r=pre_r;
            if(dlt==true){
                if(pre_r==n){
                    break;
                }
                int new_r=find_2(pre_r+1,val+r_sum[pre_r+1]);
                long long far=pos+len;
                int L=pre_r+1,R=n+1;
                while(L<R){
                    int MID=(L+R)>>1;
                    if(x[MID]<=far){
                        L=MID+1;
                    }
                    else{
                        R=MID;
                    }
                }
                int far_pos=L-1;
                if(far_pos==pre_r){
                    break;
                }
                if(new_r<=far_pos){
                    long long dist=x[new_r]-pos;
                    pos+=dist;
                    len-=dist;
                    val+=l_sum[new_r-1]-l_sum[pre_r];
                    pre_r=new_r-1;
                    dlt=!dlt;
                    if(len==0){
                        break;
                    }
                }
                else{
                    val+=l_sum[far_pos]-l_sum[pre_r];
                    break;
                }
            }
            else{
                if(pre_l==1){
                    break;
                }
                int new_l=find_1(pre_l-1,val+l_sum[pre_l-1]);
                long long far=pos-len;
                int L=1,R=pre_l;
                while(L<R){
                    int MID=(L+R)>>1;
                    if(x[MID]>=far){
                        R=MID;
                    }
                    else{
                        L=MID+1;
                    }
                }
                int far_pos=L;
                if(far_pos==pre_l){
                    break;
                }
                if(new_l>=far_pos){
                    long long dist=pos-x[new_l];
                    pos-=dist;
                    len-=dist;
                    val+=r_sum[new_l+1]-r_sum[pre_l];
                    pre_l=new_l+1;
                    dlt=!dlt;
                    if(len==0){
                        break;
                    }
                }
                else{
                    val+=r_sum[far_pos]-r_sum[pre_l];
                    break;
                }
            }
            if(pre_l==lst_l  &&  pre_r==lst_r){
                tot++;
                if(tot>=2){
                    break;
                }
            }
            else{
                tot=0;
            }
        }
        printf("%lld ",val);
    }
    printf("\n");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    scanf("%d %d",&c,&T);
    while(T--){
        solve();
    }
    return 0;
}