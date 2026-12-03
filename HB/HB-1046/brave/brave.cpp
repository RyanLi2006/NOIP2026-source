#include<bits/stdc++.h>
using namespace std;

#define var long long
#define ln '\n'

const var MaxN=6e5+10;
const var MaxQ=6e5+10;
var a[MaxN];
var x[MaxN];
var b[MaxQ];
var y[MaxQ];
var r[MaxQ];

bool vis[MaxN];

var solo(var n,var pt){
    fill(vis+1,vis+1+n,0);
    var fip=1,pit=y[pt],att=b[pt],tim=r[pt];
    
    while(tim>0){
        var pos=lower_bound(x+1,x+1+n,pit)-x;

        if((pos<=1 && fip==-1) || (pos>n && fip==1)) return att;
        pos=max(pos,1ll);
        pos=min(pos,n+1);

        var cnta=0,cntb=0;

        if(fip==1){
            for(var i=pos+(x[pos]==pit);i<=n;i++){
                if(tim-abs(x[i]-pit)>=0){
                    tim-=abs(x[i]-pit);
                    pit=x[i];
                    // cerr<<a[i]<<" + "<<att<<ln;
                    if(att>=a[i]){
                        if(!vis[i]){
                            // cerr<<ln<<" + "<<a[i]<<" "<<tim<<ln;
                            att+=a[i];
                            vis[i]=1;
                            cnta++;
                        }
                    }else{
                        // cerr<<a[i]<<" + = "<<ln;
                        fip=-1;
                        break;
                    }
                }else break;
            }
        }
        
        if(fip==-1){
            for(var i=pos-(x[pos]==pit);i>=1;i--){
                if(tim-abs(pit-x[i])>=0){
                    tim-=abs(pit-x[i]);
                    pit=x[i];
                    // cerr<<a[i]<<" - "<<att<<ln;
                    if(att>=a[i]){
                        if(!vis[i]){
                            // cerr<<ln<<" - "<<a[i]<<" "<<tim<<ln;
                            att+=a[i];
                            vis[i]=1;
                            cntb++;
                        }
                    }else{
                        // cerr<<a[i]<<" - = "<<ln;
                        fip=1;
                        break;
                    }
                }else break;
            }
        }

        if(cnta==0 && cntb==0) return att;
    }
    return att;
}

void solve(){
    var n,q;
    cin>>n>>q;

    // fill(a+1,a+1+n,0);
    // fill(x+1,x+1+n,0);
    // fill(b+1,b+1+q,0);
    // fill(y+1,y+1+q,0);
    // fill(r+1,r+1+q,0);

    for(var i=1;i<=n;i++) cin>>a[i];
    for(var i=1;i<=n;i++) cin>>x[i];
    
    for(var i=1;i<=q;i++){
        cin>>b[i]>>y[i]>>r[i];
    }

    for(var pt=1;pt<=q;pt++){
        cout<<solo(n,pt)<<" \n"[pt==q];
    }
    return;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    var id,T;
    cin>>id>>T;
    while(T--){
        solve();
    }

    cerr<<clock()<<ln;
    return 0;
}
/*
g++ brave.cpp -o brave.exe -O2 -std=c++14
./brave.exe < brave1.in > brave.out
diff brave.out brave1.ans
./brave.exe < brave2.in > brave.out
diff brave.out brave2.ans
./brave.exe < brave3.in > brave.out
diff brave.out brave3.ans
./brave.exe < brave4.in > brave.out
diff brave.out brave4.ans
./brave.exe < brave5.in > brave.out
diff brave.out brave5.ans
./brave.exe < brave6.in > brave.out
diff brave.out brave6.ans
./brave.exe < brave7.in > brave.out
diff brave.out brave7.ans
./brave.exe < brave8.in > brave.out
diff brave.out brave8.ans
./brave.exe < brave9.in > brave.out
diff brave.out brave9.ans
./brave.exe < brave10.in > brave.out
diff brave.out brave10.ans

g++ brave.cpp -o brave.exe -O2 -std=c++14
./brave.exe
0 1
6 1
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
8 -787094054 659
*/