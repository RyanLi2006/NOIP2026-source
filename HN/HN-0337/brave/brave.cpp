#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 5e5 + 5; 
ifstream fin("brave.in");
ofstream fout("brave.out"),ferr("brave.log");
int n,q,a[N],as[N],x[N],sm[N][20],sg[N][20];
int pre[N],nxt[N];
void solve(){
  fin >> n >> q;
  a[0] = a[n + 1] = 1e18,x[0] = -1e18,x[n + 1] = 1e18;
  as[0] = 0;
  for (int i = 1;i <= n;i++){
    fin >> a[i];
  }
  for (int i = 1;i <= n;i++){
    fin >> x[i];
  }
  for (int i = 1;i <= n + 1;i++){
    as[i] = as[i - 1] + a[i];
    sm[i][0] = a[i] - as[i - 1];
  }
  for (int i = 0;i <= n;i++){
    sg[i][0] = a[i] + as[i];

  }
  for (int j = 1;j <= 19;j++){
    for (int k = 1;k + (1 <<j ) - 1 <= n + 1;k++){
      sm[k][j] = max(sm[k][j - 1],sm[k + (1<< (j -1))][j - 1]);
    }
    for (int k = (1 << j) - 1;k <= n;k++){
      sg[k][j] = max(sg[k][j - 1],sg[k - (1 << (j - 1))][j - 1]);
    }
  }
  auto getr = [&](int r,int b){
    int nr = r,nd = b - as[r];
    for (int i = __lg(n + 1 - nr);i >= 0;i--){  
      int nnr = nr + (1 << i); 
      if (nnr <= n + 1){
        nr += (((sm[nr + 1][i] <= nd)) << i);
      }
    }
    return nr;
  };
  auto getl =[&](int l,int b){
    int nl = l,nd = b + as[l - 1];
    for (int i = __lg(l);i >= 0;i--){
      int nnl = nl - (1<< i);
      if ((nnl >= 0)){
        //ferr << x[l] - x[nnl] << " " << sg[nl - 1][i] << "\n";
        nl -= ((sg[nl - 1][i] <= nd) << i);
      }
    }
    return nl;
  };
  for (int i = 1;i <= n;i++){
    pre[i] = getl(i,2 * a[i]);
    nxt[i] = getr(i,2 * a[i]);
  }

  for (int i = 1,b,y,t,l,r;i <= q;i++){
    fin >> b >> y >> t;
    bool op;
    auto get2 = [&](int l,int r,int op,int b,int t){   
      //ferr << b << "b\n";
      while (1){
        if ((a[l - 1] > b) && (a[r + 1] > b)){
          return b;
        }
        if (t < 0){
          return b;
        }
        //cerr << l << " " << r << " " << op << "\n";
        if (op){
         
          int nr = nxt[r],nb = b + as[nr] - as[r];
          while ((a[nr + 1] <= nb)){
            int nnr = nxt[nr + 1];
            nb = b + as[nnr] - as[r];
            nr = nnr;
          }
          if (x[nr] - x[r] > t){
            nr = upper_bound(x + 1,x + n + 2,x[r] + t) - x - 1;
          }
          t -= x[nr + 1] - x[r] + x[nr + 1] - x[l],b += as[nr] - as[r],r = nr;
          
          op ^= 1;
        }
        else{
          int nl = pre[l],nb = b + as[l - 1] - as[nl - 1];
          while ((a[nl - 1] <= nb)){
            int nnl = pre[nl - 1];
            nb = b + as[l -1] - as[nnl - 1];
            nl = nnl;
          }
          if (x[l] - x[nl] > t){
            nl = lower_bound(x + 1,x + n + 1,x[l] - t) - x;
          }
          t -= x[l] - x[nl - 1] +  x[r] - x[nl - 1],b += as[l - 1] - as[nl - 1],l = nl,op ^= 1;
          
        }
      }
    };
    auto get = [&](){
      int pos = upper_bound(x + 1,x + n + 1,y) - x;
      if (t < x[pos] - y){
        return b;
      }
      t -= x[pos] - y;
      if (a[pos] <= b){
        return get2(pos,pos,1,b + a[pos],t);
      }
      if (t < x[pos] - x[pos - 1]){
        return b;
      }
      t -= x[pos] - x[pos - 1];
      if (a[pos - 1] <= b){
        return get2(pos - 1,pos - 1,0,b + a[pos - 1],t);
      }
      return b;
    };

    //ferr << b << " " << y << " " << t << "\n";
    fout << get() << " ";
  }
  fout << "\n";
}
signed main(){
  int c,t;
  fin >> c >> t;
  for (int i = 1;i <= t;i++){
    solve();
    // if (i == 474){
    //   ferr << n<< " " << q << "\n";
    //   for (int i = 1;i <= n;i++){
    //     ferr << x[i] << " " << a[i] << " ";
    //   }
    //   ferr << "\n";
    //   return 0;
    // }
  }
  cerr << clock() << "\n";
  return 0;
} 