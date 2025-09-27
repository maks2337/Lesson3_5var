
// Lesson3_5var.h: главный файл заголовка для приложения PROJECT_NAME
//

#pragma once

#ifndef __AFXWIN_H__
	#error "включить pch.h до включения этого файла в PCH"
#endif

#include "resource.h"		// основные символы


// CLesson35varApp:
// Сведения о реализации этого класса: Lesson3_5var.cpp
//

class CLesson35varApp : public CWinApp
{
public:
	CLesson35varApp();

// Переопределение
public:
	virtual BOOL InitInstance();

// Реализация

	DECLARE_MESSAGE_MAP()
};

extern CLesson35varApp theApp;
