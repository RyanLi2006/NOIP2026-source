#include <bits/stdc++.h>
#define int long long
#define f(i,l,r) for(int i =l;i<=r;i++)
#define fe(i,l,r) for(int i =l;i>=r;i--)
#define endl '\n'
#define l(x) rt[x].son[0]
#define r(x) rt[x].son[1]

using namespace std;

char v[100000005];

signed main() {
    freopen("brave2.ans","r",stdin);
    char ch = getchar();
    int ans = 0;
    while(ch!= EOF){
            if(ch !='\r' && ch != '\n' && ch != ' ')v[++ans] = ch;
        ch = getchar();
    }
    freopen("brave.out","r",stdin);
    ch = getchar();
    int i = 0;
    while(ch!= EOF){
        if(ch !='\r' && ch != '\n' && ch != ' '){
                ++i;
                if(ch != v[i])cout << i << ' ' <<ch  << ' ' << v[i] <<endl;
        }
        ch = getchar();
    }
    cout << ans <<endl;
    return 0;
}

/*

    int root = Tl.Build(1,10);
    root = Tl.updata(root,3,6,1);
    Tl.pt(root);//cout <<endl;
    root = Tl.updata(root,1,4,2);
    Tl.pt(root);
    f(i,1,10){
        //cout << Tl.query(root,i,-1) << endl;
    }

*/

