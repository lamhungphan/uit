# KIỂM TRA GIỮA KỲ

**Câu 1.** (2.5 điểm) Trong một cửa hiệu kinh doanh điện thoại di động, tỉ lệ điện thoại di động của hãng Nokia, Samsung và Iphone lần lượt là $20\%$, $50\%$ và $30\%$. Tỉ lệ bị trục trặc (về cài đặt) trong thời gian bảo hành của các loại điện thoại di động của hãng Nokia, Samsung và Iphone tương ứng là $6\%$, $8\%$, $7\%$. Giả sử một khách hàng mua ngẫu nhiên một điện thoại di động và điện thoại đó không bị trục trặc trong suốt thời gian bảo hành. Tính xác suất để điện thoại đó của hãng Samsung.

**Câu 2.** (2 điểm) Một nhà máy dệt có $1000$ ống sợi. Xác suất để trong $1$ giờ máy hoạt động có $1$ ống sợi bị đứt là $0.002$. Tính xác suất để trong $1$ giờ máy hoạt động có không quá $4$ ống sợi bị đứt.

**Câu 3.** (3 điểm) Thời gian tải một tập tin có dung lượng dưới $20\text{MB}$ từ một website được mô hình hóa bởi biến ngẫu nhiên $X$ (tính theo phút) có hàm mật độ như sau:
$$f(x) = \begin{cases} C(5x^3 - x^4) & \text{nếu } x \in [0, 5], \\ 0 & \text{nếu } x \notin [0, 5]. \end{cases}$$
a) Xác định $C$.  
b) Tính thời gian trung bình để tải một tập tin có dung lượng dưới $20\text{MB}$ từ website đó.  
c) Giả sử bạn thấy tập tin đó vẫn chưa tải xong sau khi bắt đầu tải được $2$ phút. Tính xác suất phải mất hơn $2$ phút nữa mới tải xong tập tin.

**Câu 4.** (2.5 điểm) Giả sử nồng độ chloride trong máu ($\text{mmol/L}$) có phân phối chuẩn với trung bình là $104$ và độ lệch chuẩn là $5$.  
a) Tính tỉ lệ người có nồng độ chloride trong máu nhiều hơn $105$.  
b) Chọn ngẫu nhiên $1000$ người. Tính xác suất có từ $400$ đến $450$ người có nồng độ chloride trong máu nhiều hơn $105$.

---

### Câu 1

Gọi $A_1, A_2, A_3$ lần lượt là các biến cố chiếc điện thoại được chọn của hãng Nokia, Samsung và Iphone.  
Ta có hệ đầy đủ các biến cố với xác suất tương ứng:
* $P(A_1) = 0.2$
* $P(A_2) = 0.5$
* $P(A_3) = 0.3$

Gọi $B$ là biến cố điện thoại **không bị trục trặc** trong suốt thời gian bảo hành.  
Theo đề bài, xác suất có điều kiện để điện thoại không bị trục trặc tương ứng với từng hãng là:
* $P(B|A_1) = 1 - 0.06 = 0.94$
* $P(B|A_2) = 1 - 0.08 = 0.92$
* $P(B|A_3) = 1 - 0.07 = 0.93$

Áp dụng công thức xác suất đầy đủ, xác suất để điện thoại được mua không bị trục trặc là:
$$P(B) = P(A_1)P(B|A_1) + P(A_2)P(B|A_2) + P(A_3)P(B|A_3)$$
$$P(B) = 0.2 \times 0.94 + 0.5 \times 0.92 + 0.3 \times 0.93 = 0.188 + 0.460 + 0.279 = 0.927$$

Áp dụng công thức Bayes, xác suất để điện thoại đó của hãng Samsung biết rằng nó không bị trục trặc là:
$$P(A_2|B) = \frac{P(A_2)P(B|A_2)}{P(B)} = \frac{0.5 \times 0.92}{0.927} = \frac{0.46}{0.927} \approx 0.4962$$

**Kết luận:** Xác suất để điện thoại đó của hãng Samsung là $\frac{460}{927} \approx 0.4962$ ($49.62\%$)

---

### Câu 2

Gọi $X$ là số ống sợi bị đứt trong $1$ giờ máy hoạt động.  
Ta có $X$ tuân theo phân phối nhị thức $B(n, p)$ với $n = 1000$ và $p = 0.002$

Vì $n = 1000$ khá lớn và $p = 0.002$ khá nhỏ, ta có thể xấp xỉ phân phối nhị thức bằng phân phối Poisson với tham số:
$$\lambda = n \cdot p = 1000 \times 0.002 = 2$$

Xác suất để trong $1$ giờ có không quá $4$ ống sợi bị đứt là:
$$P(X \le 4) = \sum_{k=0}^{4} P(X = k) = \sum_{k=0}^{4} \frac{e^{-\lambda} \lambda^k}{k!}$$

Thay $\lambda = 2$ vào công thức:
$$P(X \le 4) = e^{-2} \left( \frac{2^0}{0!} + \frac{2^1}{1!} + \frac{2^2}{2!} + \frac{2^3}{3!} + \frac{2^4}{4!} \right)$$
$$P(X \le 4) = e^{-2} \left( 1 + 2 + 2 + \frac{8}{6} + \frac{16}{24} \right) = e^{-2} (5 + 2) = 7e^{-2} \approx 0.9473$$

*(Lưu ý: Nếu tính trực tiếp bằng phân phối nhị thức $P(X \le 4) = \sum_{k=0}^4 C_{1000}^k (0.002)^k (0.998)^{1000-k} \approx 0.9475$)*

**Kết luận:** Xác suất cần tìm là khoảng $0.9473$

---

### Câu 3

#### a) Xác định $C$
Vì $f(x)$ là hàm mật độ xác suất nên $\int_{-\infty}^{+\infty} f(x)\,dx = 1$:
$$\int_{0}^{5} C(5x^3 - x^4)\,dx = 1$$
$$C \left[ \frac{5x^4}{4} - \frac{x^5}{5} \right]_{0}^{5} = 1$$
$$C \left( \frac{5 \cdot 5^4}{4} - \frac{5^5}{5} \right) = 1 \iff C \left( \frac{3125}{4} - 625 \right) = 1 \iff C \cdot \frac{625}{4} = 1 \implies C = \frac{4}{625}$$

#### b) Tính thời gian trung bình để tải một tập tin
Thời gian tải trung bình chính là kỳ vọng $E(X)$:
$$E(X) = \int_{-\infty}^{+\infty} x f(x)\,dx = \int_{0}^{5} x \cdot \frac{4}{625} (5x^3 - x^4)\,dx$$
$$E(X) = \frac{4}{625} \int_{0}^{5} (5x^4 - x^5)\,dx = \frac{4}{625} \left[ x^5 - \frac{x^6}{6} \right]_{0}^{5}$$
$$E(X) = \frac{4}{625} \left( 5^5 - \frac{5^6}{6} \right) = \frac{4}{625} \cdot 5^5 \left( 1 - \frac{5}{6} \right) = 4 \cdot 5 \cdot \frac{1}{6} = \frac{20}{6} = \frac{10}{3} \approx 3.3333 \text{ (phút)}$$

#### c) Tính xác suất phải mất hơn $2$ phút nữa mới tải xong
Tập tin chưa tải xong sau $2$ phút nghĩa là $X > 2$. Mất hơn $2$ phút nữa mới tải xong nghĩa là tổng thời gian tải $X > 2 + 2 = 4$  
Ta cần tính xác suất có điều kiện $P(X > 4 \mid X > 2)$:
$$P(X > 4 \mid X > 2) = \frac{P(X > 4 \cap X > 2)}{P(X > 2)} = \frac{P(X > 4)}{P(X > 2)}$$

Ta tính từng thành phần:
* $P(X > 4) = \int_{4}^{5} \frac{4}{625}(5x^3 - x^4)\,dx = \frac{4}{625} \left[ \frac{5x^4}{4} - \frac{x^5}{5} \right]_{4}^{5} = \frac{4}{625} \left[ \frac{625}{4} - \left( \frac{5 \cdot 256}{4} - \frac{1024}{5} \right) \right]$
  $$P(X > 4) = \frac{4}{625} \left[ 156.25 - (320 - 204.8) \right] = \frac{4}{625} \times 41.05 = \frac{164.2}{625} = 0.26272$$

* $P(X > 2) = \int_{2}^{5} \frac{4}{625}(5x^3 - x^4)\,dx = \frac{4}{625} \left[ \frac{5x^4}{4} - \frac{x^5}{5} \right]_{2}^{5} = \frac{4}{625} \left[ 156.25 - \left( \frac{5 \cdot 16}{4} - \frac{32}{5} \right) \right]$
  $$P(X > 2) = \frac{4}{625} \left[ 156.25 - (20 - 6.4) \right] = \frac{4}{625} \times 142.65 = \frac{570.6}{625} = 0.91296$$

Suy ra:
$$P(X > 4 \mid X > 2) = \frac{0.26272}{0.91296} = \frac{4105}{14265} = \frac{821}{2853} \approx 0.2878$$

---

### Câu 4

Gọi $X$ là nồng độ chloride trong máu ($\text{mmol/L}$). Ta có $X \sim N(\mu = 104, \sigma^2 = 5^2)$

#### a) Tính tỉ lệ người có nồng độ chloride trong máu nhiều hơn $105$
Ta chuẩn hóa biến ngẫu nhiên $X$ về phân phối chuẩn tắc $Z = \frac{X - \mu}{\sigma} \sim N(0, 1)$:
$$p = P(X > 105) = P\left( Z > \frac{105 - 104}{5} \right) = P(Z > 0.2) = 1 - \Phi(0.2)$$

Tra bảng phân phối chuẩn tắc, ta có $\Phi(0.2) \approx 0.5793$  
Do đó:
$$p = 1 - 0.5793 = 0.4207$$

**Kết luận:** Tỉ lệ người có nồng độ chloride trong máu nhiều hơn $105\text{ mmol/L}$ là $0.4207$ (hay $42.07\%$)

#### b) Tính xác suất có từ $400$ đến $450$ người trong $1000$ người được chọn
Gọi $Y$ là số người có nồng độ chloride trong máu nhiều hơn $105$ trong $n = 1000$ người được chọn ngẫu nhiên.  
Ta có $Y \sim B(n = 1000, p = 0.4207)$

Vì $n = 1000$ lớn và $np = 420.7 > 5$, $n(1-p) = 579.3 > 5$, ta xấp xỉ $Y$ bằng phân phối chuẩn $N(\mu_Y, \sigma_Y^2)$ với:
* $\mu_Y = np = 1000 \times 0.4207 = 420.7$
* $\sigma_Y = \sqrt{np(1-p)} = \sqrt{1000 \times 0.4207 \times 0.5793} = \sqrt{243.71151} \approx 15.6113$

*(Áp dụng hiệu chỉnh liên tục)* Xác suất để có từ $400$ đến $450$ người là:
$$P(400 \le Y \le 450) \approx P(399.5 \le Y_{\text{chuẩn}} \le 450.5)$$
$$= P\left( \frac{399.5 - 420.7}{15.6113} \le Z \le \frac{450.5 - 420.7}{15.6113} \right)$$
$$= P(-1.358 \le Z \le 1.909) = \Phi(1.91) - \Phi(-1.36) = \Phi(1.91) - [1 - \Phi(1.36)]$$

Tra bảng phân phối chuẩn tắc: $\Phi(1.91) \approx 0.9719$ và $\Phi(1.36) \approx 0.9131$.
$$P(400 \le Y \le 450) \approx 0.9719 - (1 - 0.9131) = 0.9719 - 0.0869 = 0.8850$$

*(Lưu ý: Nếu không sử dụng hiệu chỉnh liên tục: $P(-1.33 \le Z \le 1.88) = 0.9699 - (1 - 0.9082) = 0.8781$)*

**Kết luận:** Xác suất cần tìm là khoảng $0.8850$