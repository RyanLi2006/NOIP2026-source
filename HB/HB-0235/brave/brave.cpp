#include<bits/stdc++.h>
using namespace std ;
// #define int long long
const int N = 500040 ;
typedef long long ll;
ll x[N];
int att[N] ;int n,q;
ll qzatt[N] , who;
bool noet = 0;
struct node
{
    #define lp p<<1
    #define rp p<<1|1
    ll sg[N<<2] ;
    void bt(int nl,int nr,int p, int sgn)
    {
        if(nl == nr) 
        {
            if(sgn == 0)
            sg[p] = 2*att[nl] - qzatt[nl] ;
            else sg[p] = att[nl] + qzatt[nl] ;
            return ;
        }
        int mid = nl+nr>>1;
        bt(nl,mid,lp,sgn) ;
        bt(mid+1,nr,rp,sgn) ;
        sg[p] = max(sg[lp], sg[rp]) ;
    } 
    int findr(int nl,int nr,int k, ll key, int p)
    {
        // cout << nl << ' ' << nr << ' ' <<k << "WEWE\n" ;
        if(nr < k) return -1 ;
        if(sg[p] <= key) return -1 ;
        // cout << nl << ' ' << nr << ' ' <<k << "WEWE\n" ;
        if(nl == nr)
            return nl ;
        int mid = nl+nr>>1;
        int x1 = findr(nl,mid,k,key,lp) ;
        if(x1 != -1) return x1 ;
        return findr(mid+1,nr,k,key,rp) ;
    }
    int findl(int nl,int nr,int k,ll key,int p)
    {
        if(nl > k) return -1 ;
        if(sg[p] <= key) return -1 ;
        if(nl == nr) return nl ;
        int mid = nl+nr>>1;
        int x1 = findl(mid+1,nr,k,key,rp) ;
        if(x1 != -1) return x1;
        return findl(nl,mid,k,key,lp) ;
    }
} S1, S2;
pair<ll, ll> func(int npos, int l, int r,int dir, ll rt, ll nat)
{
    // who, noet
    noet = 0;
    who = -1;
    int chu = npos ;
    // cout << nat << "##\n" << l << ' ' << r << "!!\n" ;
    if(dir == 1)
    {
        // cout << "A\n" ;
        // ->
        if(r == n) return {-1, nat} ;
        rt -= x[r+1] - npos ;
        if(rt < 0) return {-1, nat} ;
        npos = x[r+1] ;
        if(nat < att[r+1])
        {
            noet = 0;
            rt -= npos - chu ;
            if(rt < 0) return {-1, nat} ;
            who = r;
            return {rt, nat} ;
        }
        int last = upper_bound(x, x+2+n, npos + rt) - x;
        int S = S1.findr(1, n, r+1, nat - qzatt[r], 1) ;
        // cout << last << ' ' << S << "!!!\n" ;
        noet = 1;
        if(S == -1) S = 1000000000 ;
        if(last <= S)
        {
            nat += qzatt[last - 1]  -qzatt[r] ;
            return {-1, nat} ;
        }
        who = S-1;
        nat += qzatt[S-1]-qzatt[r] ;
        rt -= x[S] - npos ;
        npos = x[S] ;
        if(rt < 0) return {-1, nat} ;
        rt -= npos - chu;
        if(rt < 0) return {-1, nat} ;
        return {rt,nat} ;
    }
    else 
    {
        // cout << "B" << '\n' ;
        if(l == 1) return {-1, nat} ;
        rt -= npos - x[l-1] ;
        if(rt < 0) return {-2, nat} ;
        if(nat < att[l-1])
        {
            npos = x[l-1] ;
            rt -= chu - npos ;
            if(rt < 0) return {-1, nat} ;
            who = l;
            return {rt, nat} ;
        }
        npos = x[l-1] ;
        noet = 1;
        int last = lower_bound(x, x+2+n, npos - rt) - x;
        last -- ;
        // cout << qzatt[l-1] + nat << "!" ;
        int lll = S2.findl(1, n ,l-1, nat + qzatt[l-1], 1) ;
        // cout << last << ' ' << lll << '\n' ;
        if(last >= lll)
        {
            nat += qzatt[l-1] - qzatt[last] ;
            return {-1, nat} ;
        }
        nat += qzatt[l-1] - qzatt[lll] ;
        rt -=npos - x[lll] ;
        npos = x[lll] ;
        if(rt < 0) return {-1, nat} ;
        rt -= chu - npos;
        if(rt < 0) return {-1, nat} ;
        who = lll+1;
        // cout << "rst" << rt << '\n' ;
        return {rt, nat} ;
        //<-
    }
}
ll solve(int npos, ll natt, ll tme)
{
    // cout << "npos att tme" << npos << ' ' << natt << ' ' << tme << '\n' ;
    int nextm = upper_bound(x+1, x+1+n, npos)-x ;
    if(nextm > n) return natt ;
    // cout << x[nextm] << ' ' << npos << '\n' ;
    if(x[nextm] - npos > tme) return natt ;
    // cout << "comt\n" ;
    if(natt >= att[nextm])
    {
        // cout << "go right\n" ;
        tme -= x[nextm] - npos ;
        npos = x[nextm] ;
        natt += att[nextm] ;
        // ->
        int ndir = 1, nl, nr, prenok = 1;
        nl = nr = nextm;
        // cout << "npos att tme" << npos << ' ' << natt << ' ' << tme << '\n' ;
        while(1)
        {
            pair<ll, ll> gt = func(npos, nl, nr, ndir, tme, natt) ;
            if(gt.first < 0) return gt.second ;
            if(prenok == 0 && noet == 0) return gt.second ;
            natt = gt.second ;
            tme = gt.first ;
            if(ndir == 1) nr = who; 
            else nl = who ;
            ndir ^= 1;
            prenok = noet ;
        }
    }
    else 
    {
        tme -= x[nextm] - npos ;
        npos = x[nextm];
        if(nextm == 1) return natt ;
        tme -= npos - x[nextm-1] ;
        if(tme < 0) return natt ;
        if(natt < att[nextm-1]) return natt ;
        natt += att[nextm - 1] ;
        npos = x[nextm - 1] ;
        // <-
        int ndir = 0, nl, nr;
        nl = nr = nextm-1;
        bool prenok = 1;
        // cout << "npos att tme" << npos << ' ' << natt << ' ' << tme << '\n' ;
        while(1)
        {
            pair<ll, ll> gt = func(npos, nl, nr, ndir, tme, natt) ;
            if(gt.first < 0) return gt.second ;
            if(noet == 0 && prenok == 0) return gt.second ;
            natt = gt.second ;
            tme = gt.first ;
            // cout << tme << "time\n";
            if(ndir == 1) nr = who;  
            else nl = who ;
            ndir ^= 1;
            prenok = noet;
        }
    }
    
}
signed main()
{
    freopen("brave.in", "r", stdin) ;
    freopen("brave.out", "w", stdout) ;
    cin.tie(0) ;
    cout.tie(0) ;
    ios::sync_with_stdio(0) ;
    int c,test ;
    cin>>c>>test ;
    for(int i=1;i<=test;i++)
    {
        // cerr << i << '\n' ;
        cin>>n>>q ;
        for(int i=1;i<=n;i++)
            cin>>att[i] ;
        for(int i=1;i<=n;i++)
            cin>>x[i] ;
        qzatt[0] = 0;
        x[n+1] = 1000000000000000000ll;
        x[0] = -x[n+1] ;
    
        for(int i=1;i<=n;i++)
            qzatt[i] = qzatt[i-1] + att[i] ;  
        qzatt[n+1] = qzatt[n] ; 
        S1.bt(1, n, 1,0) ;
        S2.bt(1, n, 1,1) ;
        //   if(i == 96545)
        // {
        //     for(int j=1;j<=n;j++)
        //     {
        //         cerr << att[j] << ' ' ;
        //     }
        //     cerr << '\n' ;
        //     for(int j=1;j<=n;j++)
        //     {
        //         cerr << x[j] << ' ' ;
        //     }
        //     cerr << '\n' ;
        // }
        // for(int i=1;i<=n;i++) cout << att[i] + qzatt[i] << '\n' ; 
        while(q--)
        {
            int cpos ;
            ll natt, tme ;
            cin>>natt>>cpos>>tme ;
            // if(i==96545) cerr << natt << ' ' << cpos << ' ' << tme << '\n' ;
            cout << solve(cpos, natt, tme) << ' ' ;
            // if(i == 96545) cerr << solve(cpos, natt, tme) << '\n' ;
            // cout << " ANS!\n" ;
        }
        cout << '\n' ;
    }
}
/*
29 11 1 18 14 21 
219650129 219650145 219650165 219650185 219650186 219650202 
10 219650197 271
12 219650156 100
23 219650137 279
29 219650206 761
8 219650117 759
18 219650142 917
*/