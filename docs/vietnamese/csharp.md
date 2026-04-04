# Tiáº¿ng Viá»‡t -> C#

Viáº¿t mÃ£ báº±ng tá»« khÃ³a tiáº¿ng Viá»‡t rá»“i chuyá»ƒn sang Python, JavaScript, Java vÃ  cÃ¡c ngÃ´n ngá»¯ láº­p trÃ¬nh tháº­t khÃ¡c.

Real source file extension: `.cs`

| Concept | Category | Native term | Aliases | C# output |
| --- | --- | --- | --- | --- |
| `switch` | `control_flow` | `chuyen` | `chuyen, switch` | `switch` |
| `case` | `control_flow` | `truong hop` | `truong hop, truong_hop, truonghop, case` | `case` |
| `default` | `control_flow` | `mac dinh` | `mac dinh, mac_dinh, macdinh, default` | `default` |
| `interface` | `declaration` | `giao dien` | `giao dien, giao_dien, giaodien, interface` | `interface` |
| `enum` | `declaration` | `liet ke` | `liet ke, liet_ke, lietke, enum` | `enum` |
| `constructor` | `declaration` | `ham tao` | `ham tao, ham_tao, hamtao, constructor` | `constructor` |
| `integer` | `types` | `so nguyen` | `so nguyen, so_nguyen, songuyen, integer` | `int` |
| `string_type` | `types` | `chuoi kieu` | `chuoi kieu, chuoi_kieu, chuoikieu, string, string_type` | `string` |
| `boolean` | `types` | `logic` | `logic, boolean` | `bool` |
| `array_type` | `types` | `mang kieu` | `mang kieu, mang_kieu, mangkieu, array, array_type` | `[]` |
| `dictionary` | `types` | `tu dien` | `tu dien, tu_dien, tudien, dictionary` | `Dictionary` |
| `open_file` | `files` | `mo tep` | `mo tep, mo_tep, motep, open file, open_file` | `File.Open` |
| `read_file` | `files` | `doc tep` | `doc tep, doc_tep, doctep, read file, read_file` | `File.ReadAllText` |
| `write_file` | `files` | `ghi tep` | `ghi tep, ghi_tep, ghitep, write file, write_file` | `File.WriteAllText` |
| `directory` | `files` | `thu muc` | `thu muc, thu_muc, thumuc, directory` | `directory` |
| `path_type` | `files` | `duong dan kieu` | `duong dan kieu, duong_dan_kieu, duongdankieu, path, path_type` | `Path` |
| `request` | `networking` | `yeu cau` | `yeu cau, yeu_cau, yeucau, request` | `request` |
| `response` | `networking` | `phan hoi` | `phan hoi, phan_hoi, phanhoi, response` | `response` |
| `http_get` | `networking` | `http lay` | `http lay, http_lay, httplay, http get, http_get` | `GET` |
| `http_post` | `networking` | `http gui` | `http gui, http_gui, httpgui, http post, http_post` | `POST` |
| `header` | `networking` | `tieu de` | `tieu de, tieu_de, tieude, header` | `header` |
| `status_code` | `networking` | `trang thai ma` | `trang thai ma, trang_thai_ma, trangthaima, status code, status_code` | `status` |
| `async` | `concurrency` | `bat dong bo` | `bat dong bo, bat_dong_bo, batdongbo, async` | `async` |
| `await_result` | `concurrency` | `cho ket qua` | `cho ket qua, cho_ket_qua, choketqua, await, await_result` | `await` |
| `thread` | `concurrency` | `luong` | `luong, thread` | `Thread` |
| `mutex` | `concurrency` | `khoa tranh chap` | `khoa tranh chap, khoa_tranh_chap, khoatranhchap, mutex` | `Mutex` |
| `exception` | `errors` | `ngoai le` | `ngoai le, ngoai_le, ngoaile, exception` | `Exception` |
| `warning_message` | `errors` | `canh bao thong diep` | `canh bao thong diep, canh_bao_thong_diep, canhbaothongdiep, warning message, warning_message` | `warning` |
| `syntax_error` | `errors` | `cu phap loi` | `cu phap loi, cu_phap_loi, cuphaploi, syntax error, syntax_error` | `syntax error` |
| `inheritance` | `oop` | `ke thua` | `ke thua, ke_thua, kethua, inheritance` | `:` |
| `polymorphism` | `oop` | `da hinh` | `da hinh, da_hinh, dahinh, polymorphism` | `polymorphism` |
| `lambda_expression` | `functional` | `lambda bieu thuc` | `lambda bieu thuc, lambda_bieu_thuc, lambdabieuthuc, lambda expression, lambda_expression` | `() =>` |
| `recursion` | `functional` | `de quy` | `de quy, de_quy, dequy, recursion` | `recursion` |
| `database` | `database` | `co so du lieu` | `co so du lieu, co_so_du_lieu, cosodulieu, database` | `database` |
| `query` | `database` | `truy van` | `truy van, truy_van, truyvan, query` | `ExecuteReader` |
| `select` | `database` | `chon` | `chon, select` | `SELECT` |
| `insert` | `database` | `chen` | `chen, insert` | `INSERT` |
| `transaction` | `database` | `giao dich` | `giao dich, giao_dich, giaodich, transaction` | `DbTransaction` |
| `compile` | `tooling` | `bien dich` | `bien dich, bien_dich, biendich, compile` | `dotnet build` |
| `build` | `tooling` | `xay dung` | `xay dung, xay_dung, xaydung, build` | `dotnet build` |
| `run` | `tooling` | `chay` | `chay, run` | `dotnet run` |
| `debug_tool` | `tooling` | `go loi cong cu` | `go loi cong cu, go_loi_cong_cu, goloicongcu, debug, debug_tool` | `Debugger` |
| `test_case` | `tooling` | `kiem thu truong hop` | `kiem thu truong hop, kiem_thu_truong_hop, kiemthutruonghop, test case, test_case` | `xUnit` |

## Example

```text
#nativelang: vietnamese
#target: csharp
ham chao(ten):
    in("Xin chÃ o " + ten)

neu dung:
    chao("tháº¿ giá»›i")
```
