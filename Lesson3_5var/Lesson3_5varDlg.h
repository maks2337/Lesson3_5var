
// Lesson3_5varDlg.h: файл заголовка
//

#pragma once


// Диалоговое окно CLesson35varDlg
class CLesson35varDlg : public CDialogEx
{
// Создание
public:
	CLesson35varDlg(CWnd* pParent = nullptr);	// стандартный конструктор

// Данные диалогового окна
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_LESSON3_5VAR_DIALOG };
#endif

	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// поддержка DDX/DDV


// Реализация
protected:
	HICON m_hIcon;

	// Созданные функции схемы сообщений
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	DECLARE_MESSAGE_MAP()
public:
	CListBox result;
	float x1;
	float x2;
	float step;
	afx_msg void OnBnClickedButton1();
	afx_msg void OnBnClickedsolve();
};
