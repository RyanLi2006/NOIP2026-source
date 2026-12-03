#include <bits/stdc++.h>
#define int long long
#define f(i,l,r) for(int i =l;i<=r;i++)
#define fe(i,l,r) for(int i =l;i>=r;i--)
#define endl '\n'
#define l(x) rt[x].son[0]
#define r(x) rt[x].son[1]

using namespace std;

const int N = 5e5 + 5;
const int Nrt = N*40;

struct node{
    int sum,y,L,R;
    int son[2];
};

struct SgMtTee {
    node rt[Nrt];int tot = 0;
    //void pushup(int x){
        //sum[x] = sum[l(x)] + sum[r(x)];
    //}
    void maketag(int x,int d) {
        if(!x || d == -1)return;
        //sum[x] = (rt[x].R - rt[x].L + 1) * d;
        rt[x].y = rt[x].sum = d;
    }
    int New(int l,int r){
        return rt[++tot] = {-1,-1,l,r,{0,0}},tot;
    }
    int clone(int x){
        //cout <<x << " CLONE " << tot +1 <<endl;
        return rt[++tot] = rt[x],tot;
    }
    void pushdown(int x) {
        if(!l(x) && !r(x) && rt[x].L != rt[x].R){
            int mid = rt[x].L + rt[x].R  >> 1;
            l(x) = New(rt[x].L,mid);
            r(x) = New(mid+1,rt[x].R);
                //cout << x <<' ' << l(x) << ' ' <<r(x) << endl;
        }else {
            l(x) = clone(l(x));
            r(x) = clone(r(x));
        }
        maketag(l(x),rt[x].y);
        maketag(r(x),rt[x].y);
        rt[x].y = -1;
    }
    int Build(int l,int r) {
        int x = New(l,r);
        return x;
    }
    void pt(int x){
        if(!x)return;
        //cout <<x<< ' ' << rt[x].L << ' ' << rt[x].R << ' ' << rt[x].son[0] << ' ' <<rt[x].son[1] << ' ' <<rt[x].y <<endl;
        pt(l(x));
        pt(r(x));
    }
    int updata(int x,int l,int r,int d){
        x = clone(x);
        if(l <= rt[x].L && rt[x].R <= r){
            maketag(x,d);
        //cout <<x <<' ' <<l <<' ' <<r << ' ' <<d << ' ' << rt[x].L << ' ' << rt[x].R << ' ' << rt[x].son[0] << ' ' <<rt[x].son[1] << ' ' <<rt[x].y <<endl;
            return x;
        }
        if(rt[x].R < l || r < rt[x].L)return x;
        pushdown(x);

        rt[x].son[0] = updata(l(x),l,r,d);
        rt[x].son[1] = updata(r(x),l,r,d);
        //cout <<x <<' ' <<l <<' ' <<r << ' ' <<d << ' ' << rt[x].L << ' ' << rt[x].R << ' ' << rt[x].son[0] << ' ' <<rt[x].son[1] << ' ' <<rt[x].y <<endl;
        //pushup(x);
        return x;
    }
    int query(int x,int f,int hv) {
        if(rt[x].L == rt[x].R){
            return rt[x].sum;
        }
        pushdown(x);
        int mid = rt[x].L + rt[x].R >>1;
        return query(rt[x].son[f > mid],f,hv);
    }
    void clear(){
        tot = 0;
    }
}Tl,Tr;

int n,q;
int a[N],x[N];
int a_add[N];
int al[N],ar[N];
int rtl[N],rtr[N];

const int M = 1e16;

void Init() {
    f(i,1,n)a_add[i] = a_add[i-1] + a[i];

    f(i,1,n)al[i] = a[i] - a_add[i-1];
    rtl[n+1] = Tl.Build(-M,M);
    fe(i,n,1){
        rtl[i] = Tl.updata(rtl[i+1],-M+1,al[i]-1,i);
        //f(j,-20,20)cout << Tl.query(rtl[i],j,-1) << ' ';cout << "\n";
    }
    fe(i,n,1){
        //f(j,-20,20)cout << Tl.query(rtl[i],j,-1) << ' ';cout << "\n";
        Tl.pt(rtl[i]);
    }

    fe(i,n,1)ar[i] = ar[i+1] - a[i+1]*2 + a[i];
    rtr[0] = Tr.Build(-M,M);
    f(i,1,n){
        rtr[i] = Tr.updata(rtr[i-1],-M+1,ar[i]-1,i);
    }
    /*
    f(i,1,n){
        //cout << i << ' ' << al[i] << ' ' <<ar[i] << ',' << rtl[i] << ',' <<rtr[i] << ' ' << " \n";
        //f(j,-6,6)cout << Tl.query(rtl[i],j,-1) << ' ';cout << "\n";
        //f(j,-6,6)cout << Tr.query(rtr[i],j,-1) << ' ';cout << "\n";
        //cout << i <<endl;
        //.pt(rtl[i]);
        //f(j,-6,6)cout << Tl.query(rtl[i],j,-1) << ' ';cout << "\n";
    }
    */
}

/*
5 6 8 5 7 1
-22 -15 -5 -3 6 1
-9 -2 8

5 1 -3 -14 -17 -30
    3 -8 -11 -24

6 + 8
6 + -5 + 13

3 6

3
*/

int SUM(int* a,int l,int r){
    if(l > r)return 0;
    return a[r] - a[l-1];
}

int Lgo(int x,int d) {
    //cout<<"Lgo   " << x<<' ' <<d << ' '<<d - SUM(a_add,x+1,n) <<' ' << Tr.query(rtr[x],d - SUM(a_add,x+1,n),-1) <<endl;
    return Tr.query(rtr[x],d - SUM(a_add,x+1,n),-1);
}

int Rgo(int x,int d) {
    //cout<<"Rgo   " << x<<' ' <<d << ' ' <<d - SUM(a_add,1,x-1) << ' ' << Tl.query(rtl[x],d - SUM(a_add,1,x-1),-1) <<endl;
    return Tl.query(rtl[x],d - SUM(a_add,1,x-1),-1);
}

void solve() {
    int b,p,t;
    cin >>b >> p >>t;
    //cout <<b << ' ' << p <<' ' <<t <<endl;
    int op = 1;
    x[n+1] = LLONG_MAX>>1;
    x[0] = LLONG_MIN /2;
    int pl = p,pr = p;
    //cout << pl << ' ' << pr << endl;
    int cnt = 0;
    //cout <<b << ' ' << p <<' ' <<t <<endl;
    //p --;
    while(t){if(cnt++>20)break;
    //cout <<b << ' ' << p << ' ' << pl << ' ' << pr << ' ' <<' ' <<t << ' ' << op <<endl;
        if(op == 1){
            int px = lower_bound(x+1,x+n+1,pr) - x;
            int xx = Rgo(px,b);
            if(xx > px)cnt = 0;
            if(xx == -1)xx = n+1;
            //cout <<xx <<' ' << px << ' ' << x[xx] << ' ' <<t << endl;
            if(x[xx] - p <= t){
                b += SUM(a_add,px,xx-1);
                t -= x[xx] - p;
                p = pr = x[xx];
            }else{
                int edx = upper_bound(x+1,x+n+1,p + t) - x - 1;
                b += SUM(a_add,px,edx);
                //cout <<edx << ' ' <<p+t <<endl;
                cout << b << ' ';
                return;
            }
        }else {
            int px = upper_bound(x+1,x+n+1,pl) - x - 1;
            int xx = Lgo(px,b);
            if(xx < px)cnt = 0;
            if(xx == -1)xx = 0;
            //cout << p << ' ' << px << ' ' <<xx <<endl;
            //cout <<xx <<' ' << px << ' ' << x[xx] << ' ' <<t << endl;
            if(p - x[xx] <= t){
                b += SUM(a_add,xx+1,px);
                t -= p - x[xx];
                p = pl =  x[xx];
            }else{
                int edx = lower_bound(x+1,x+n+1,p - t) - x;
                b += SUM(a_add,edx,px);
                cout << b << ' ';
                return;
            }
        }
        op ^= 1;
    }
    cout << b <<' ';
}

signed main1() {

    Tl.clear();
    Tr.clear();

    f(i,0,min(N-1,n*2)){
        a[i]= x[i] = a_add[i] = al[i] = ar[i] = rtl[i] = rtr[i] = 0;
    }

    cin >> n >>q;
    //cout << n << ' ' << q <<endl;
    f(i,1,n)cin >> a[i];
    f(i,1,n)cin >> x[i];

    Init();
    //cout <<bit <<' ';
    f(i,1,q)solve();//,cout <<endl;
    cout <<endl;
    return 0;
}

signed main() {
    //cout << "a";
    //freopen("brave2.in","r",stdin);
    //cout << "a";
    freopen("brave.in","r",stdin);

    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T;cin >>T >> T;
    //cout << T <<endl;
    //return 0;
    while(T--)main1();
    return 0;
}

/*

    int root = Tl.Build(1,10);
    int root2 = root = Tl.updata(root,3,6,1);
    Tl.pt(root);cout <<endl;
    root = Tl.updata(root,1,4,2);
    Tl.pt(root);
    f(i,1,10){
        cout << Tl.query(root,i,-1) << endl;
    }
    Tl.pt(root);
    f(i,1,10){
        cout << Tl.query(root,i,-1) << endl;
    }
    f(i,1,10){
        cout << Tl.query(root2,i,-1) << endl;
    }

    return 0;
1 1
6 6
1 1 8 1 1 1
-6 -4 -2 0 2 4
6 -1 4
6 -1 5
6 -1 6
5 -1 1000
6 -1 1000
7 -1 1000

6 6 6 5 6 7

8 9 9 8 9 10

    int root = Tl.Build(1,10);
    root = Tl.updata(root,3,6,1);
    Tl.pt(root);//cout <<endl;
    root = Tl.updata(root,1,4,2);
    Tl.pt(root);
    f(i,1,10){
        //cout << Tl.query(root,i,-1) << endl;
    }

*/

