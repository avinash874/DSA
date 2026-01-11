import java.io.IOException;
import javax.servlet.ServletException;
import javax.servlet.annotation.WebServlet;
import javax.servlet.http.HttpServlet;
import javax.servlet.http.HttpServletRequest;
import javax.servlet.http.HttpServletResponse;

// Map the servlet to the URL pattern "/lifecycle"
@WebServlet("/lifecycle")
public class LifecycleServlet extends HttpServlet {

    private static final long serialVersionUID = 1L;

    @Override
    public void init() throws ServletException {
        // Called once during servlet initialization
        System.out.println("Servlet is being initialized.");
    }

    @Override
    protected void doGet(HttpServletRequest request, HttpServletResponse response)
            throws ServletException, IOException {
        // Handle GET requests
        response.setContentType("text/html");
        response.getWriter().println("<h1>Servlet Lifecycle Example</h1>");
        System.out.println("Processing request...");
    }

    @Override
    public void destroy() {
        // Called once before the servlet is destroyed
        System.out.println("Servlet is being destroyed.");
    }
} 