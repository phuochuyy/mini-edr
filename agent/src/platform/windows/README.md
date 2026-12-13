# Collector Windows (ETW)

Cần viết `etw_source.cpp`: lớp kế thừa `edr::EventSource`, đọc provider
`Microsoft-Windows-Kernel-Process` (Win32 API hoặc `krabsetw`). Chạy cần quyền Administrator.
