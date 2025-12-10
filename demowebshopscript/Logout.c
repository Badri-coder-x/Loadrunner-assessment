Logout()
{

	lr_start_transaction("Logout");

	web_add_auto_header("Accept-Language", 
		"en-GB,en;q=0.9");

	web_url("logout", 
		"URL=https://demowebshop.tricentis.com/logout", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/", 
		"Snapshot=t5.inf", 
		"Mode=HTML", 
		LAST);

	web_set_sockets_option("TLS_SNI", "1");

	web_custom_request("upload", 
		"URL=https://beacons.gcp.gvt2.com/domainreliability/upload", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/javascript", 
		"Referer=", 
		"Snapshot=t6.inf", 
		"Mode=HTML", 
		"EncType=application/json; charset=utf-8", 
		"Body={\"entries\":[{\"http_response_code\":200,\"network_changed\":false,\"protocol\":\"HTTPS\",\"request_age_ms\":67925,\"request_elapsed_ms\":1921,\"sample_rate\":0.05,\"server_ip\":\"142.250.77.104:443\",\"status\":\"ok\",\"url\":\"https://ssl.google-analytics.com/ga.js\",\"was_proxied\":false},{\"http_response_code\":200,\"network_changed\":false,\"protocol\":\"HTTPS\",\"request_age_ms\":65722,\"request_elapsed_ms\":467,\"sample_rate\":0.05,\"server_ip\":\"142.250.77.104:443\",\"status\":\"ok"
		"\",\"url\":\"https://ssl.google-analytics.com/\",\"was_proxied\":false}],\"reporter\":\"chrome\"}", 
		LAST);

	lr_end_transaction("Logout",LR_AUTO);

	return 0;
}
