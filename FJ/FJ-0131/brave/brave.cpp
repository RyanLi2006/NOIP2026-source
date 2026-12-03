#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int c,T,n,q;
int pos[700001] = {0},a[700001] = {0};
int st[700001][22] = {0},b[700001] = {0};
vector<int>ans;
int aa[700001] = {0};
int stquery(int l,int r){
    int len = (int)log2(r-l+1);
    return max(st[l][len],st[r-(1ll<<len)+1][len]);
}
int tl = -1,tr = -1;
int calc(int l,int r){
    
    if(tl==-1 and tr==-1){
        tl = l;
        tr = r;
        return b[r]-b[l-1];
    }else{
        int res = 0;
        if(r>tr){
            res+=b[r]-b[tr];
        }
        if(l<tl){
            res+=b[tl-1]-b[l-1];
        }
        tl = min(tl,l);
        tr = max(tr,r);
        return res;
    }
    // int res = 0;
    // for(int i = l;i<=r;i++){
    //     res+=aa[i];
    //     aa[i] = 0;
    // }
    // return res;
}
int rbd = 0,lbd = 0;
int query(int fl,int dpos,int y,int r){
    if(fl==1){
        int gst = lower_bound(pos+1,pos+1+n,dpos)-pos;
        int l = gst,rr = n,respos = gst;
        while(l<=rr){
            int mid = l+rr>>1;
            if(stquery(gst,mid)>y){
                rr = mid-1;
                respos = mid;
            }else{
                l = mid+1;
            }
        }
        if(rbd!=n+1){
            if(respos==rbd)return y;
        }
        rbd = respos;
        // cout<<"ch:"<<respos<<endl;
        if(pos[respos]-dpos<=r){
            // cout<<"continue"<<endl;
            int dc = calc(gst,respos-1);
            // cout<<dc<<endl;
            if(y+dc<a[respos]){
                return query(-1,pos[respos]-1,y+dc,r-(pos[respos]-dpos)-1);
            }else{
                return query(1,pos[respos]-1,y+dc,r-(pos[respos]-dpos)+1);
            }
        }else{
            int fipos = dpos+r;
            int fip = lower_bound(pos+1,pos+1+n,fipos)-pos;
            if(pos[fip]!=fipos){
                fip--;
            }
            // cout<<"ed:"<<fip<<endl;
            return y+calc(gst,fip);
        }
    }else{
        // cout<<"left"<<endl;
        int gst = lower_bound(pos+1,pos+1+n,dpos)-pos-1;
        int l = 0,rr = gst,respos = gst;
        while(l<=rr){
            int mid = l+rr>>1;
            if(stquery(mid,gst)>y){
                l = mid+1;
                respos = mid;
            }else{
                rr = mid-1;
                
            }
        }
        if(lbd!=0){
            if(respos==lbd)return y;
        }
        lbd = respos;
        // cout<<"respos:"<<respos<<" "<<lbd<<endl;
        if(dpos-pos[respos]<=r){
            // cout<<"continue"<<endl;
            int dc = calc(respos+1,gst);
            // cout<<dc<<endl;
            if(y+dc<a[respos]){
                return query(1,pos[respos]+1,y+dc,r-(dpos-pos[respos])-1);
            }else{
                return query(-1,pos[respos]+1,y+dc,r-(dpos-pos[respos])+1);
            }
            // int dc = calc(respos+1,gst);
            // return ;
        }else{
            int fipos = dpos-r;
            int fip = lower_bound(pos+1,pos+1+n,fipos)-pos-1;
            if(pos[fip]!=fipos){
                fip++;
            }
            // cout<<"ed:"<<fip<<endl;
            return y+calc(fip,gst);
        }
    }

}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld %lld",&c,&T);
    int gggcnt = 0;
    while(T--){
        gggcnt++;
        scanf("%lld %lld",&n,&q);
        for(int i = 1;i<=n;i++)scanf("%lld",&a[i]);
        for(int i = 1;i<=n;i++)scanf("%lld",&pos[i]);
        for(int i = 1;i<=n;i++){
            st[i][0] = a[i];
            aa[i] = a[i];
        }
        ans.clear();
        st[0][0] = st[n+1][0] = a[0] = a[n+1] = 1e18;
        pos[n+1] = 1e18;
        pos[0] = -1e18;
        n++;
        for(int j = 1;j<=20;j++){
            for(int i = 0;i<=n;i++){
                if(i+(1ll<<(j-1))>n)break;
                st[i][j] = max(st[i][j-1],st[i+(1ll<<(j-1))][j-1]);
            }
        }
        // for(int i = 1;i<=n;i++){
        //     for(int j = i;j<=n;j++){
        //         cout<<stquery(i,j)<<" "<<i<<" "<<j<<endl;
        //     }
        // }
        b[0] = 1e18;
        for(int i = 1;i<=n;i++){
            b[i] = a[i];
            b[i]+=b[i-1];
        }
        // cout<<stquery(4,6)<<endl;
        // if(gggcnt==99897){
        //     cout<<n<<" "<<q<<endl;
        //     for(int i = 1;i<=n;i++)cout<<a[i]<<" ";
        //     cout<<endl;
        //     for(int i = 1;i<=n;i++)cout<<pos[i]<<" ";
        //     cout<<endl;
        // }
        while(q--){
            int qpos,qy,qr;
            lbd = 0;
            rbd = n+1;
            scanf("%lld %lld %lld",&qy,&qpos,&qr);
            // if(gggcnt==99897)cout<<qy<<" "<<qpos<<" "<<qr<<endl;
            lbd = 0;
            rbd = n+1;
            tl = tr = -1;
            ans.push_back(query(1,qpos,qy,qr));
            // cout<<"qdone."<<endl;
            // cout<<ans[ans.size()-1]<<endl;
            // for(int i = 1;i<=n;i++)aa[i] = a[i];
        }
        for(int i = 0;i<ans.size();i++){
            // if(gggcnt!=99897)continue;
            if(i!=(ans.size()-1))printf("%lld ",ans[i]);
            else printf("%lld\n",ans[i]);
        }
        // cout<<endl;
    }
    return 0;
}
/*
g++ -std=c++14 -O2 -Wall -Wshadow -fsanitize=address -o brave brave.cpp 
*/
/*
36ez.1751
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
7 6
30 30 1 1 1 1 1000000000000000000 
-6 -4 -2 0 2 4 1000000000000000000 
29 -5 1
29 -5 1
29 -5 2
28 -5 1000
29 -5 1000
30 -5 1000

29 29 29 58 59 93
29 29 29 28 29 64
0 1
7 6
11 18 3 30 5 12 1000000000000000000 
-102 -94 -79 -70 -57 -49 1000000000000000000 
17 -69 113
28 -111 468
16 -38 114
23 -121 380
10 -36 918
8 -54 659

34 60 16 55 10 25
34 107 16 102 10 25

0 1
7 6
29 5 5 7 19 26 1000000000000000000 
42 57 64 73 78 98 1000000000000000000 
21 41 578
25 93 103
2 88 140
30 69 32
7 43 729
22 83 177

21 61 2 82 69 58
21 90 2 82 69 87
g++ -std=c++14 -O2 -Wall -Wshadow -fsanitize=address -o brave brave.cpp 
atk pos length

diff brave6.out brave6.ans
*/