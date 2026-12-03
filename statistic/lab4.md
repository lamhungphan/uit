# Bài tập chương 4

### VD 5

Gọi $X$ là số sản phẩm không được kiểm tra chất lượng trong $400$ sản phẩm lấy ra
Vì lấy ra khỏi tổng thể $10.000$ sản phẩm nên

$$X\sim H(N=10.000;\ N_A=2.000;\ n=400)$$

Do $n/N=400/10.000=4\%<5\%$, có thể xấp xỉ

$$X\sim B(n=400;\ p=2.000/10.000=0{,}2)$$

Ta có

$$np=80,\qquad nq=400\cdot0{,}8=320>5,$$

nên xấp xỉ tiếp

$$X\sim N(\mu=80;\ \sigma^2=npq=64),\qquad \sigma=8$$

#### 1. Có 80 sản phẩm không được kiểm tra

Dùng điều chỉnh $0{,}5$:

$$
\begin{aligned}
P(X=80)
&\approx P(79{,}5<X<80{,}5)\\
&=\varphi\left(\frac{80{,}5-80}{8}\right)
-\varphi\left(\frac{79{,}5-80}{8}\right)\\
&=\varphi(0{,}0625)-\varphi(-0{,}0625)\\
&\approx 2\varphi(0{,}0625)-1
\approx 0{,}0498.
\end{aligned}
$$

Vậy xác suất cần tìm khoảng $0{,}0498$ (kết quả chính xác theo phân phối Siêu bội khoảng $0{,}05084$)

#### 2. Có từ 70 đến 100 sản phẩm không được kiểm tra

$$
\begin{aligned}
P(70\le X\le100)
&\approx P(69{,}5<X<100{,}5)\\
&=\varphi\left(\frac{100{,}5-80}{8}\right)
-\varphi\left(\frac{69{,}5-80}{8}\right)\\
&=\varphi(2{,}5625)-\varphi(-1{,}3125)\\
&\approx0{,}9948-0{,}0947
\approx0{,}9001
\end{aligned}
$$

Vậy xác suất cần tìm khoảng $0{,}9001$

---

### VD 6

Gọi $X$ là số khách đến nhận phòng trong số $325$ khách đặt chỗ
Mỗi khách đến với xác suất $p=1-0{,}1=0{,}9$, nên

$$X\sim B(n=325;\ p=0{,}9)$$

Ta có

$$np=292{,}5,\qquad nq=32{,}5,$$

và có thể xấp xỉ

$$X\sim N(\mu=292{,}5;\ \sigma^2=npq=29{,}25)$$

#### 1. Có 300 khách đến

Khi xấp xỉ bằng phân phối chuẩn, dùng điều chỉnh $0{,}5$:

$$
\begin{aligned}
P(X=300)
&\approx P(299{,}5<X<300{,}5)\\
&=\varphi\left(\frac{300{,}5-292{,}5}{\sqrt{29{,}25}}\right)
-\varphi\left(\frac{299{,}5-292{,}5}{\sqrt{29{,}25}}\right)\\
&\approx\varphi(1{,}479)-\varphi(1{,}294)
\approx0{,}9305-0{,}9022
\approx0{,}0282
\end{aligned}
$$

Vậy xác suất có đúng $300$ khách đến khoảng $0{,}0282$ (giá trị chính xác theo Nhị thức khoảng $0{,}02937$)

#### 2. Tất cả khách đến đều nhận được phòng

Vì khách sạn có $300$ phòng, biến cố này tương ứng với $X\le300$ Do đó

$$
\begin{aligned}
P(X\le300)
&\approx P(X<300{,}5)\\
&=\varphi\left(\frac{300{,}5-292{,}5}{\sqrt{29{,}25}}\right)
\approx\varphi(1{,}479)
\approx0{,}9305
\end{aligned}
$$

Vậy xác suất tất cả khách đến đều nhận được phòng khoảng $0{,}9305$ (giá trị chính xác theo Nhị thức khoảng $0{,}93494$)

---

### VD 7

Gọi $X$ là số con cá tra trong $1.000$ con được khách chọn ra
Ta có phân phối Siêu bội

$$X\sim H(N=20.000;\ N_A=4.000;\ n=1.000)$$

Do $n/N=1.000/20.000=5\%$, lấy mẫu không hoàn lại gần tương đương lấy mẫu hoàn lại. Xấp xỉ

$$X\sim B(n=1.000;\ p=4.000/20.000=0{,}2)$$

Tiếp tục xấp xỉ bằng phân phối chuẩn:

$$
\mu=np=200,\qquad
\sigma^2=npq=1000\cdot0{,}2\cdot0{,}8=160,
\qquad X\sim N(200;\ 160)
$$

Do $182$ và $230$ là giá trị rời rạc nên dùng điều chỉnh $0{,}5$:

$$
\begin{aligned}
P(182\le X\le230)
&\approx P(181{,}5<X<230{,}5)\\
&=\varphi\left(\frac{230{,}5-200}{\sqrt{160}}\right)
-\varphi\left(\frac{181{,}5-200}{\sqrt{160}}\right)\\
&=\varphi(2{,}411)-\varphi(-1{,}462)\\
&\approx0{,}9920-0{,}0718
\approx0{,}9203
\end{aligned}
$$

Vậy xác suất khách chọn được từ $182$ đến $230$ con cá tra khoảng $0{,}9203$

Nếu tính chính xác theo phân phối Siêu bội:

$$
P(182\le X\le230)
=\sum_{k=182}^{230}
\frac{C_{4000}^{k}C_{16000}^{1000-k}}{C_{20000}^{1000}}
\approx0{,}9272
$$
