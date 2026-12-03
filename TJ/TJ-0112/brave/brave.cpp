#include<iostream>
#include<vector>
#include<algorithm>
using std::cin;
using std::cout;
using std::swap;
using std::max;
using std::min;
using std::vector;

//i can't find the error (:
//i have no time (: if i have 1h more, i can do it

inline int lc(int x){return x<<1;}
inline int rc(int x){return (x<<1)|1;}

void solve(int c){
    int n, q;
    cin >> n >> q;
    vector<int> a(n+1, 0), x(n+1), sa(n+1, 0), da(n+1, 0), rda(n+2, 0);
    //da[i] + sa[j] mean when you start between j and j+1, the need original attack for you to approach point i;
    //if we know the max da[i~j] = k, k + sa[i-1] is we need to go through it, and we can get attack of sa[j]-sa[i-1]
    //rda is for to==-1 : face i : need rda[i] + sa[n] - sa[j-1] (we are between j-1 and j)
    for(int i=1;i<=n;++i){
        cin >> a[i];
        sa[i] = sa[i-1]+a[i];
        da[i] = a[i] - sa[i-1];
    }
    for(int i=1;i<=n;++i) cin >> x[i];
    for(int i=0;i<=n;++i) rda[i] = a[i] - sa[n] + sa[i];
    //range max_da
    vector<int> tree((n+1)<<2, 0), rtree((n+1)<<2, 0);//2e6 is ok?
    auto push_up = [&](int idx) -> void {
        tree[idx] = max(tree[lc(idx)], tree[rc(idx)]);
        rtree[idx] = max(rtree[lc(idx)], rtree[rc(idx)]);
    };
    auto build = [&](const auto& self, int idx, int l, int r) -> void {//build 1 1 n
        if(l==r){
            tree[idx] = da[l];
            rtree[idx] = rda[l];
            return;
        }
        int mid = (l+r)>>1;
        self(self, lc(idx), l, mid);
        self(self, rc(idx), mid+1, r);
        push_up(idx);
    };
    auto query = [&](const auto& self, int idx, int l, int r, int nl, int nr, int to=1) -> int {//O(log n)
        if(to==1){
            if(nl>=l&&nr<=r) return tree[idx];
            int mid = (nl+nr)>>1;
            int res = 0;
            if(mid>=l) res = self(self, lc(idx), l, r, nl, mid);
            if(mid<r) res = max(res, self(self, rc(idx), l, r, mid+1, nr));
            return res;
        }
        if(nl>=l&&nr<=r) return rtree[idx];
        int mid = (nl+nr)>>1;
        int res = 0;
        if(mid>=l) res = self(self, lc(idx), l, r, nl, mid, to);
        if(mid<r) res = max(res, self(self, rc(idx), l, r, mid+1, nr, to));
        return res;
    };
    build(build, 1, 1, n);//O(nlog n)
    auto find_pos = [&](int y, int to) -> int{//we face x[res] => O(log n)
        int l = 1, r = n;
        int mid = (l+r)>>1;
        while(l<r){
            if(y>x[mid]){
                l = mid+1;
            }else{//if y==x[mid]: will return mid, so sp judge it
                r = mid;
            }
            mid = (l+r)>>1;
        }
        //y is between x[mid-1] and x[mid] now
        if(to == 1){
            if(y==x[mid]) return mid+1;
            return mid;
        }
        return mid-1;
    };
    //func for step1
    //wait, we need to think about death mob.
    auto find_reach = [&](int y, long long att, long long ti, int to, int death_l, int death_r) -> int{//the last idx we can reach of x(x[idx])
        //if we return -1, that mean you can reach any alive mob
        int start = find_pos(y, to);
        if(to == 1){//safer
            int l, r;
            if(start<death_r&&start>=death_l){//the mob in front of you is not alive.
                l = start = death_r + 1;
                if(l>n) return -1;//you are out of map
            }else{
                l = start;
            }
            r = min(n, find_pos(y+ti, to)-1);//we reach pos y+ti and face x[r]
            if(r<l) return -1;//ha ha
            int mid = (l+r)>>1;
            while(l<r){
                int need_att = query(query, 1, 1, n, start, mid)+sa[start-1];
                if(need_att>att){
                    r = mid-1;
                }else{
                    l = mid;
                }
                mid = (l+r)>>1;
                if(mid==l) mid=r;
            }
            return mid;
        }
        int l, r;
        if(start<=death_r && death_l<start){
            r = start = death_l - 1;
        }else{
            r = start;
        }
        l = max(1, find_pos(y-ti, to)+1);
        if(l>r) return -1;//where are you go??
        int mid = (l+r) >> 1;
        while(l<r){
            int need_att = query(query, 1, 1, n, mid, start, to)+sa[n]-sa[start];
            if(need_att>att){
                l = mid+1;
            }else{
                r = mid;
            }
            mid = (l+r)>>1;
            if(mid==r) mid = l;
        }
        return mid;
    };
    for(int i=0;i<q;++i){ // i have no time to fix it :(
        int y;
        long long b, r;
        cin >> b >> y >> r;
        int to = 1;//1 or -1
        int death_l = -1, death_r = -1;//mob x[death_l~death_r] is not alive.
        while(r){
            //step1 : find the farthest pos we can reach
            //step2 ; kill them
            //step3 : back to another forward.
            int po = find_reach(y, b, r, to, death_l, death_r);
            if(po==-1) break;//you killed air.
            //update b & r & death;
            if(to==1){
                if(death_r != -1){
                    b += sa[po] - sa[death_r];
                }else{//you killed mobs first time
                    death_l = find_pos(y, to);
                    b += sa[po] - sa[death_l-1];
                }
                death_r = po;
                r -= x[po] - y;
            }else{
                if(death_l != -1){
                    b += sa[death_l-1] - sa[po-1];
                }else{
                    death_r = find_pos(y, to);
                    b += sa[death_r] - sa[po-1];
                }
                death_l = po;
                r -= y - x[po];
            }
            to = -to;
        }
        cout << b << ' ';// << std::endl;
        // it seems like we have finished this task?
    }
    cout << '\n';// << std::endl;
}

signed main(){
    std::ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        solve(c);
    }
    return 0;
}
