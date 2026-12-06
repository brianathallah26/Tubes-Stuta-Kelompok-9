struct Transaksi {
    string idTransaksi;
    string namaPembeli;
    string tanggal;
    int totalPembayaran;
    string statusPembayaran;
};

struct Produk {
    string idProduk;
    string namaProduk;
    string kategori;
    int harga;
    int stok;
};

typedef struct ElmTransaksi *adrTransaksi;
typedef struct ElmProduk *adrProduk;
typedef struct ElmRelasi *adrRelasi;

struct ElmProduk {
    Produk info;
    adrProduk next;
};

struct ElmRelasi {
    int jumlah;
    int hargaSaatTransaksi;
    int subtotal;
    adrProduk child;
    adrRelasi next;
};

struct ElmTransaksi {
    Transaksi info;
    adrRelasi firstRelasi;
    adrTransaksi next;
};

struct ListTransaksi { adrTransaksi first; };
struct ListProduk    { adrProduk first; };
