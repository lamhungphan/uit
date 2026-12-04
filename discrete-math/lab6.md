# Bài tập buổi 6

### Bài 1

Các bộ làm $f=1$ là
$$\{0000,0001,0100,0101,0111,1001,1010,1011,1101,1110,1111\}.$$

**CDNF:**
$$
\begin{aligned}
f={}&\bar{x}\bar{y}\bar{z}\bar{t}\lor\bar{x}\bar{y}\bar{z}t
\lor\bar{x}y\bar{z}\bar{t}\lor\bar{x}y\bar{z}t\lor\bar{x}yzt\\
&\lor x\bar{y}\bar{z}t\lor x\bar{y}z\bar{t}\lor x\bar{y}zt
\lor xy\bar{z}t\lor xyz\bar{t}\lor xyzt.
\end{aligned}
$$

| | $x$ | $x$ | $\bar{x}$ | $\bar{x}$ | |
|:-:|:-:|:-:|:-:|:-:|:-:|
| $z$ | 1 | 1 | 0 | 0 | $\bar{t}$ |
| $z$ | 1 | 1 | 1 | 0 | $t$ |
| $\bar{z}$ | 1 | 1 | 1 | 1 | $t$ |
| $\bar{z}$ | 0 | 0 | 1 | 1 | $\bar{t}$ |
| | $\bar{y}$ | $y$ | $y$ | $\bar{y}$ | |

Các tế bào lớn:
$$T_1=\bar{x}\bar{z},\quad T_2=xz,\quad T_3=xt,\quad
T_4=yt,\quad T_5=\bar{z}t.$$
Các ô $0000$, $1010$, $0111$ buộc phải chọn $T_1,T_2,T_4$. Ô $1001$ còn lại có thể được phủ bởi $T_3$ hoặc $T_5$. Vậy có hai công thức tối tiểu:
$$
f=\bar{x}\bar{z}\lor xz\lor yt\lor xt
\qquad\text{hoặc}\qquad
f=\bar{x}\bar{z}\lor xz\lor yt\lor\bar{z}t.
$$

Mạch cho công thức thứ nhất:

```mermaid
flowchart LR
    X((x))
    Y((y))
    Z((z))
    T((t))
    NX["NOT"]
    NZ["NOT"]
    A1["AND (x̄z̄)"]
    A2["AND (xz)"]
    A3["AND (yt)"]
    A4["AND (xt)"]
    O["OR"]
    F((f))
    X --> NX
    Z --> NZ
    NX --> A1
    NZ --> A1
    X --> A2
    Z --> A2
    Y --> A3
    T --> A3
    X --> A4
    T --> A4
    A1 --> O
    A2 --> O
    A3 --> O
    A4 --> O
    O --> F
```

### Bài 2

Các bộ làm $f=1$ là
$$\{0000,0001,0010,0100,0101,0111,1000,1010,1011,1101,1111\}.$$

**CDNF:**
$$
\begin{aligned}
f={}&\bar{x}\bar{y}\bar{z}\bar{t}\lor\bar{x}\bar{y}\bar{z}t
\lor\bar{x}\bar{y}z\bar{t}\lor\bar{x}y\bar{z}\bar{t}
\lor\bar{x}y\bar{z}t\\
&\lor\bar{x}yzt\lor x\bar{y}\bar{z}\bar{t}
\lor x\bar{y}z\bar{t}\lor x\bar{y}zt
\lor xy\bar{z}t\lor xyzt.
\end{aligned}
$$

| | $x$ | $x$ | $\bar{x}$ | $\bar{x}$ | |
|:-:|:-:|:-:|:-:|:-:|:-:|
| $z$ | 1 | 0 | 0 | 1 | $\bar{t}$ |
| $z$ | 1 | 1 | 1 | 0 | $t$ |
| $\bar{z}$ | 0 | 1 | 1 | 1 | $t$ |
| $\bar{z}$ | 1 | 0 | 1 | 1 | $\bar{t}$ |
| | $\bar{y}$ | $y$ | $y$ | $\bar{y}$ | |

Các tế bào lớn:
$$T_1=\bar{x}\bar{z},\quad T_2=x\bar{y}z,\quad T_3=xzt,\quad
T_4=\bar{y}\bar{t},\quad T_5=yt.$$
Các ô $0001$, $0010$, $0111$ lần lượt buộc phải chọn $T_1,T_4,T_5$. Ô $1011$ có thể được phủ bởi $T_2$ hoặc $T_3$. Do đó có hai công thức tối tiểu:
$$
f=\bar{x}\bar{z}\lor\bar{y}\bar{t}\lor yt\lor x\bar{y}z
\qquad\text{hoặc}\qquad
f=\bar{x}\bar{z}\lor\bar{y}\bar{t}\lor yt\lor xzt.
$$

Mạch cho công thức thứ hai:

```mermaid
flowchart LR
    X((x))
    Y((y))
    Z((z))
    T((t))
    NX["NOT"]
    NY["NOT"]
    NZ["NOT"]
    NT["NOT"]
    A1["AND (x̄z̄)"]
    A2["AND (ȳt̄)"]
    A3["AND (yt)"]
    A4["AND (xzt)"]
    O["OR"]
    F((f))
    X --> NX
    Y --> NY
    Z --> NZ
    T --> NT
    NX --> A1
    NZ --> A1
    NY --> A2
    NT --> A2
    Y --> A3
    T --> A3
    X --> A4
    Z --> A4
    T --> A4
    A1 --> O
    A2 --> O
    A3 --> O
    A4 --> O
    O --> F
```

### Bài 3

Hàm bằng $1$ tại các bộ $001,100,101,110,111$. Vì vậy
$$
f=\bar{x}\bar{y}z\lor x\bar{y}\bar{z}\lor x\bar{y}z
\lor xy\bar{z}\lor xyz.
$$

### Bài 4

| | $x$ | $x$ | $\bar{x}$ | $\bar{x}$ | |
|:-:|:-:|:-:|:-:|:-:|:-:|
| $z$ | 1 | 1 | 1 | 0 | $z$ |
| $\bar{z}$ | 0 | 1 | 0 | 0 | $\bar{z}$ |
| | $\bar{y}$ | $y$ | $y$ | $\bar{y}$ | |

Các nhóm lớn nhất là các cặp ô tương ứng với $xy$, $xz$, $yz$. Mỗi nhóm chứa một ô không nằm trong hai nhóm còn lại, nên cả ba đều cần thiết:
$$f=xy\lor xz\lor yz.$$

### Bài 5

**a)**
$$
\begin{aligned}
x\land(x\lor y)
&=(x\land x)\lor(x\land y) &&\text{(phân phối)}\\
&=x\lor(x\land y) &&\text{(lũy đẳng)}\\
&=x &&\text{(hấp thụ).}
\end{aligned}
$$

**b)** Đặt $u=\bar{x}\land\bar{y}$. Ta có
$$
\begin{aligned}
(x\lor y)\land u
&=(x\land\bar{x}\land\bar{y})\lor(y\land\bar{x}\land\bar{y})=0,\\
(x\lor y)\lor u
&=((x\lor y)\lor\bar{x})\land((x\lor y)\lor\bar{y})=1.
\end{aligned}
$$
Vậy $u$ là phần bù của $x\lor y$. Do phần bù là duy nhất,
$$\overline{x\lor y}=\bar{x}\land\bar{y}.$$

### Bài 6

**a)** Dùng NOT tạo $\bar{y}$, OR tính $x\lor\bar{y}$, sau đó AND với $z$.

```mermaid
flowchart LR
    X((x))
    Y((y))
    Z((z))
    NY["NOT"]
    O1["OR"]
    A1["AND"]
    F((f))
    Y --> NY
    X --> O1
    NY --> O1
    O1 --> A1
    Z --> A1
    A1 --> F
```

**b)** Dùng NOT tạo $\bar{x}$ và $\bar{z}$; ba cổng AND tạo $\bar{x}y$, $x\bar{z}$, $yz$, rồi OR ba kết quả.

```mermaid
flowchart LR
    X((x))
    Y((y))
    Z((z))
    NX["NOT"]
    NZ["NOT"]
    A1["AND (x̄y)"]
    A2["AND (xz̄)"]
    A3["AND (yz)"]
    O1["OR"]
    G((g))
    X --> NX
    Z --> NZ
    NX --> A1
    Y --> A1
    X --> A2
    NZ --> A2
    Y --> A3
    Z --> A3
    A1 --> O1
    A2 --> O1
    A3 --> O1
    O1 --> G
```

### Bài 8

Thứ tự cột là $xy=10,11,01,00$; thứ tự hàng là $zt=10,11,01,00$.

| | $x$ | $x$ | $\bar{x}$ | $\bar{x}$ | |
|:-:|:-:|:-:|:-:|:-:|:-:|
| $z$ | 0 | 1 | 0 | 0 | $\bar{t}$ |
| $z$ | 0 | 1 | 1 | 0 | $t$ |
| $\bar{z}$ | 1 | 0 | 1 | 1 | $t$ |
| $\bar{z}$ | 0 | 0 | 1 | 1 | $\bar{t}$ |
| | $\bar{y}$ | $y$ | $y$ | $\bar{y}$ | |

Các tế bào lớn:

- $T_1=\bar{x}yt$.
- $T_2=\bar{x}\bar{z}$.
- $T_3=xyz$.
- $T_4=\bar{y}\bar{z}t$.
- $T_5=yzt$.

Các ô $0000$, $1110$, $1001$ lần lượt buộc phải chọn $T_2,T_3,T_4$. Ô $0111$ chưa được phủ, thuộc $T_1$ hoặc $T_5$. Vậy có hai công thức đa thức tối tiểu:
$$
f=\bar{x}\bar{z}\lor xyz\lor\bar{y}\bar{z}t\lor\bar{x}yt
\qquad\text{hoặc}\qquad
f=\bar{x}\bar{z}\lor xyz\lor\bar{y}\bar{z}t\lor yzt.
$$

### Bài 9

Các bộ làm $f=1$ là:
$$f^{-1}(1)=\{0011,0100,0101,0110,0111,1000,1001,1010,1100,1101,1110\}.$$

| | $x$ | $x$ | $\bar{x}$ | $\bar{x}$ | |
|:-:|:-:|:-:|:-:|:-:|:-:|
| $z$ | 1 | 1 | 1 | 0 | $\bar{t}$ |
| $z$ | 0 | 0 | 1 | 1 | $t$ |
| $\bar{z}$ | 1 | 1 | 1 | 0 | $t$ |
| $\bar{z}$ | 1 | 1 | 1 | 0 | $\bar{t}$ |
| | $\bar{y}$ | $y$ | $y$ | $\bar{y}$ | |

**CDNF:**
$$
\begin{aligned}
f={}&\bar{x}\bar{y}zt\lor\bar{x}y\bar{z}\bar{t}\lor\bar{x}y\bar{z}t
\lor\bar{x}yz\bar{t}\lor\bar{x}yzt\\
&\lor x\bar{y}\bar{z}\bar{t}\lor x\bar{y}\bar{z}t\lor x\bar{y}z\bar{t}
\lor xy\bar{z}\bar{t}\lor xy\bar{z}t\lor xyz\bar{t}.
\end{aligned}
$$

Các tế bào lớn là
$$
\begin{aligned}
T_1&=\bar{x}y, & T_2&=\bar{x}zt, & T_3&=x\bar{z},\\
T_4&=x\bar{t}, & T_5&=y\bar{z}, & T_6&=y\bar{t}.
\end{aligned}
$$

Các ô $0011$, $1001$, $1010$ lần lượt buộc phải chọn $T_2,T_3,T_4$. Sau khi chọn ba tế bào này, các ô $0100,0101,0110$ vẫn chưa được phủ; chỉ $T_1$ phủ được cả ba trong một tế bào. Vì vậy công thức đa thức tối tiểu duy nhất là
$$f=\bar{x}y\lor\bar{x}zt\lor x\bar{z}\lor x\bar{t}.$$

Mạch dùng 3 cổng NOT để tạo $\bar{x},\bar{z},\bar{t}$; ba cổng AND 2 đầu vào, một cổng AND 3 đầu vào; và một cổng OR 4 đầu vào.

### Bài 10

| | $x$ | $x$ | $\bar{x}$ | $\bar{x}$ | |
|:-:|:-:|:-:|:-:|:-:|:-:|
| $z$ | 1 | 1 | 0 | 0 | $\bar{t}$ |
| $z$ | 1 | 1 | 1 | 0 | $t$ |
| $\bar{z}$ | 1 | 1 | 1 | 1 | $t$ |
| $\bar{z}$ | 0 | 0 | 1 | 1 | $\bar{t}$ |
| | $\bar{y}$ | $y$ | $y$ | $\bar{y}$ | |

**CDNF:**
$$
\begin{aligned}
f={}&\bar{x}\bar{y}\bar{z}\bar{t}\lor\bar{x}\bar{y}\bar{z}t
\lor\bar{x}y\bar{z}\bar{t}\lor\bar{x}y\bar{z}t\lor\bar{x}yzt\\
&\lor x\bar{y}\bar{z}t\lor x\bar{y}z\bar{t}\lor x\bar{y}zt
\lor xy\bar{z}t\lor xyz\bar{t}\lor xyzt.
\end{aligned}
$$

Các tế bào lớn:
$$T_1=\bar{x}\bar{z},\quad T_2=xz,\quad T_3=xt,\quad
T_4=yt,\quad T_5=\bar{z}t.$$

Các ô $0000$, $1010$, $0111$ lần lượt chỉ thuộc $T_1,T_2,T_4$, nên ba tế bào này bắt buộc. Sau khi chọn chúng, ô $1001$ còn chưa được phủ; ô này có thể được phủ bởi $T_3$ hoặc $T_5$. Do đó có hai công thức đa thức tối tiểu:
$$
f=\bar{x}\bar{z}\lor xz\lor yt\lor xt
\qquad\text{hoặc}\qquad
f=\bar{x}\bar{z}\lor xz\lor yt\lor\bar{z}t.
$$

Mạch cho công thức thứ nhất dùng 2 cổng NOT để tạo $\bar{x},\bar{z}$, bốn cổng AND 2 đầu vào và một cổng OR 4 đầu vào.
